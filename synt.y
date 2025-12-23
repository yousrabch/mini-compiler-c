%{
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "ts.h"
#include "quad.h"
void yyerror(const char *s);
int yylex();
extern int nb_ligne;  // Line tracker
extern int nb_colonne;   // Column tracker
extern char *yytext; // Access yytext from Flex
char svtype[20];
char svval[20] ,svvall[20];
int nbr_for[20], ffor =-1, nbr_inct[20];

int Fin_if=0;
char tmp [20]; 
int tete = -1, wtete = -1; 
int deb_else[20];
int nbrcond[20];
int nbrcnd = 0;
char err_msg[100];
extern TypeTS* pos ;
int initfor = 0, inctfor = 0;

typedef struct ind {
    char indx[100]; 
} ind;
ind indexx[20];
%}

%union {
         int     entier;
         char*   str;
         float reel;
}

%token mc_beg mc_end pvg err mc_prog mc_var <str>mc_entier <str>mc_reel <str>mc_const mc_read mc_write
%token accolade_g accolade_d  crochet_g crochet_d parenthese_g parenthese_d
%token egal point vg <str>ent <str>reel <str>entn <str>reeln <str>identif str
%token <str>op_comp mc_if mc_else mc_while mc_for dp <str>divv <str>mul <str>sub <str>add <str>AND <str>OR <str>NOT
%type <str> choix_identif op_arith exp_arith val valt exp_comp exp_log op_log


%nonassoc NOT
%left OR
%left AND

%left op_comp 

%left add sub
%left mul divv

%% 

//----------------stucture general---------------------
STRUCTGN: namepg mc_var accolade_g var_dec accolade_d mc_beg partieINS mc_end point {printf ("syntaxe correct\n");
                        YYACCEPT;
						} //-----------pour ne pas accepte un truc apres le End
		| mc_prog identif pvg mc_var mc_beg mc_end point extra_tokens { 
        printf("Error: Unexpected tokens after mc_end\n"); 
        YYABORT; 
             }

;

extra_tokens:
    identif | pvg { 
        printf("Error: Unexpected tokens after END\n"); 
        YYABORT; 
    }
    ;
namepg : mc_prog identif { pos =  rechercher($2, "Identificateur", "", "", 0);}
;
// -----------------declaration des variable ---------------
var_dec: TYPE list_var pvg var_dec // entier ou reel
		//| TYPE identif crochet_g ent crochet_d pvg var_dec // les tableaux
		| mc_const list_const pvg var_dec // const
		|
		
;
TYPE:  mc_entier  {strcpy(svtype,$1);}
     | mc_reel {strcpy(svtype,$1);}
;
list_var: list_var vg identif { if(deja_declarer($3) == 0) { pos =  rechercher($3, "Identificateur", svtype, "NULL", 0); }
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", $3); 
            yyerror(err_msg); YYABORT; }}
        | list_var vg identif crochet_g valt crochet_d  { if(deja_declarer($3) == 0) { pos =  rechercher($3, "IdentificateurT", svtype, svval, 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", $3); 
            yyerror(err_msg); YYABORT; }}
		
        | identif { if(deja_declarer($1) == 0) { pos =  rechercher($1, "Identificateur", svtype, "NULL", 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", $1); 
            yyerror(err_msg); YYABORT; }}
		| identif crochet_g valt crochet_d  { if(deja_declarer($1) == 0) { pos =  rechercher($1, "IdentificateurT", svtype, svval, 0);}
                                else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", $1); 
            yyerror(err_msg); YYABORT; }}
;
list_const: A vg list_const 
          | A 
;
A : identif egal val { if(deja_declarer($1) == 0) { pos =  rechercher($1, "Identificateur", "CONST", svval, 0);}
                                               else { sprintf(err_msg, "Erreur Semantique: L'entite '%s' est deja declaree.", $1); 
                                                  yyerror(err_msg); YYABORT; }}
;

val: ent {strcpy(svval,$1); $$ = $1; strcpy(svtype,"INTEGER"); }
     | reel {strcpy(svval,$1); $$ = $1; strcpy(svtype,"FLOAT"); }
	 | entn {strcpy(svval,$1); $$ = $1; strcpy(svtype,"INTEGER"); } 
	 | reeln {strcpy(svval,$1); $$ = $1; strcpy(svtype,"FLOAT"); }
;
valt : ent {strcpy(svval,$1); }
;

//-------------partie CODE ------------
partieINS : inst_aff partieINS
          | inst_cond partieINS 
		  | inst_while partieINS
		  | inst_for partieINS
		  | inst_read partieINS
		  | inst_write partieINS
		  | inst_aff
		  | inst_cond
		  | inst_while
		  | inst_for
		  | inst_read
		  | inst_write
		  ;
		  

//-------------------------INSTRUCTION affectation -------------------------------
		  
inst_aff : identif egal exp_arith pvg { if(deja_declarer($1) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $1); 
                                                    yyerror(err_msg); YYABORT;
													 } 
                                        if(deja_declarer($1) == 2) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' est une constatnte on peut pas la changer.", $1); 
                                                    yyerror(err_msg); YYABORT;}

                                       /* if(compatible($1, $3) == -1) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' et L'entite '%s' ne sont pas compatible.", $1, $3); 
                                                    yyerror(err_msg); YYABORT;} */

													quadr("=", $3, "", $1); }
		|  identif crochet_g valt crochet_d egal exp_arith pvg { if(deja_declarer($1) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $1); 
                                                    yyerror(err_msg); YYABORT;
													 pos =  rechercher($1, "Identificateur", "", "", 0); }
                                                    int index = atoi($3); 
												  if(deja_declarer($1) < index ){sprintf(err_msg, "Erreur Semantique: Le tableau '%s' depasse sa taille.", $1); 
                                                    yyerror(err_msg); YYABORT;}
													
												/*	if(compatible($1, $6) == -1) {sprintf(err_msg, "Erreur Semantique: L'entite '%s' et L'entite '%s' ne sont pas compatible.", $1, $6); 
                                                    yyerror(err_msg);} */
													 quadr("=", $6, "", $1); }
                         
;
choix_identif : identif { if(deja_declarer($1) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $1); 
                                                    yyerror(err_msg); YYABORT;
													 }
						   
					        
						 $$ = $1;
						 strcpy(svtype,$1);
													}
               |identif crochet_g valt crochet_d { if(deja_declarer($1) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $1); 
                                                    yyerror(err_msg); YYABORT;}
													int index = atoi($3); 
												  if(deja_declarer($1) < index ){sprintf(err_msg, "Erreur Semantique: Le tableau '%s' depasse sa taille.", $1); 
                                                    yyerror(err_msg); YYABORT;}
													 pos =  rechercher($1, "Identificateur", "", "", 0); 
													$$ = $1;
													strcpy(svtype,$1);
													}
			   | val { $$ = $1;    strcpy(svtype,$1); }
;
//-------------------------INSTRUCTION IF -------------------------------


inst_cond :   prtelse mc_else accolade_g partieINS accolade_d {sprintf(tmp,"%d",qc);  
                                                                  printf("fin if %d",qc);
                                                                ajour_quad(Fin_if,1,tmp);}
			| prtif 
;

prtelse : prtcond accolade_g partieINS accolade_d { Fin_if=qc;
													quadr("BR", "","vide", "vide"); 
													
													sprintf(tmp,"%d",qc); 
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete] --;
													}
													nbrcond[wtete] = 0;
													tete--;
													}
;

prtif : prtcond accolade_g partieINS accolade_d    {
														 sprintf(tmp, "%d", qc);
														
														
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete]--;
													}
													  
												
													
													nbrcnd = 0;
														 wtete--; 
														
                                                   }
;

prtcond :  mot_if parenthese_g condition parenthese_d {  
                                                        //deb_else = qc;
                                                        										   
                                                      
													 }

;
mot_if :  mc_if {
wtete++;
deb_else[wtete] = qc;
nbrcond[wtete]=0;
}	

//-------------------------INSTRUCTION WHILE -------------------------------

inst_while : while_cond accolade_g partieINS accolade_d		 {sprintf(tmp, "%d", qc);
														 printf("nbr condition %d", nbrcnd);
														
													while (nbrcond[wtete] != 0){
													ajour_quad(deb_else[wtete],1,tmp);
													  deb_else[wtete] ++ ;
													  nbrcond[wtete] --;
													}
													  
												
													
													
													wtete--; }
;
while_cond : mot_while  parenthese_g condition parenthese_d

;
mot_while : mc_while { wtete ++;  deb_else[wtete] = qc; nbrcond[wtete]=0;}
//-------------------------INSTRUCTION FOR -------------------------------
inst_for : cond_for  parenthese_d accolade_g partieINS accolade_d {   sprintf(tmp, "%d", nbr_inct[ffor]);
                                                                         strcpy(svvall,indexx[ffor].indx);
                                                                      quadr("+", svvall, tmp, svvall);
                                                                     sprintf(tmp, "%d", nbr_for[ffor]);
                                                                     quadr("BR", tmp, "vide", "vide"); 
                                                                    sprintf(tmp, "%d", qc);
																	
                                                                    ajour_quad(nbr_for[ffor],1, tmp);
																	ffor -- ;
																	
                                                                    
 
}
;
cond_for : init_for ent dp ent dp choix_identif  {     
                                                       nbr_for[ffor] = qc ;
													   nbr_inct[ffor] =  atoi($4);
                                                      // sprintf(nbr_inct[ffor], "%s", $4);
                                                     // strcpy(svtype, $4) ;
                                                      
                                                      
													  quadC("<", "", $2, $6); 
													  ajour_quad(initfor,1, $2 );
}

;
init_for : mc_for parenthese_g identif dp   { if(deja_declarer($3) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $3);
                                                                  yyerror(err_msg); YYABORT;}
																 
																initfor = qc;
                                                                quadr("=", "","", $3); 
                                                                 ffor ++ ;  
                                                         															
																strcpy(indexx[ffor].indx, $3) ;
																
																  
																  }                                                                                                                      
     
;
condition : exp_log  
          | exp_comp 
;
exp_arith : choix_identif op_arith exp_arith {  /* printf("le dolar 1 :%s", $1);		 if(compatible($1, $3) == 0) {
                                                      
                                                     printf("le type :%s", svtype);													  
												   strcpy(svtype,$1);
        }else{
             printf("Warning: Type non compatyble : %s, a la ligne %d a la colonne %d\n",$1, nb_ligne,nb_colonne);
               strcpy(svtype,"FLOAT");
        } */
													
													char* temp = newTempVar();
													quadr($2, $1, $3, temp); 
                                                    $$ = temp;
													if (strcmp($2, "/") == 0) {
                                                           if (strcmp($3, "0") == 0) {    
                                                               sprintf(err_msg, "Erreur Semantique:devision par zero."); 
                                                                    yyerror(err_msg); YYABORT; 
                                                                       }}
													}
          | choix_identif { $$ = $1;  } 
          | parenthese_g exp_arith parenthese_d op_arith exp_arith { $$ = $2; $$ = $4; }		  

 ;
op_arith : add  {$$ = $1;}
         | sub  {$$ = $1;}
		 | divv {$$ = $1;}
		 | mul  {$$ = $1;}
;
exp_comp :  exp_arith op_comp exp_arith  	{ 
                                             //char* temp = newTempVar();
                                             quadC($2, "", $1, $3); 
											 
											 nbrcond[wtete] ++;
                                            //  $$ = temp; 
											  }
         
                     
;

exp_log :  parenthese_g exp_log  op_log  exp_log parenthese_d  { char* temp = newTempVar();
                                                                                         
																						//quadr($4, $2, $6, temp);  
																						$$ = temp; 
																						}
          | NOT  exp_log  {
                                                       char* temp = newTempVar();
                                                       quadr("NOT", $2, "", temp);  
                                                       $$ = temp; 
													   }
		  | parenthese_g exp_comp parenthese_d   {  char* temp = newTempVar();
																						//quadr($4, $2, $6, temp);  // Generate a quadruplet for logical operation
																						  
																						$$ = temp; // Store the result;
																						}
		  
;
op_log : AND | OR | NOT
;
inst_read : mc_read parenthese_g identif parenthese_d pvg 
;
inst_write : mc_write parenthese_g  WRITIE  parenthese_d pvg  
;
WRITIE : WRITIE vg str
       | WRITIE vg identif { if(deja_declarer($3) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $3); 
                                                    yyerror(err_msg); YYABORT;}}
       | str 
	   | identif { if(deja_declarer($1) == 0){sprintf(err_msg, "Erreur Semantique: L'entite '%s' n'est pas declaree.", $1); 
                                                    yyerror(err_msg); YYABORT;}}
;

%%
int main()
{
yyparse();

  afficher();
  afficher_qdr();
  return 0;
}

int yywrap()
{
return 1;
}

void yyerror(const char *s){
  fprintf(stderr, "Error: %s ligne %d colonne %d sur l'entite %s\n", s,nb_ligne,nb_colonne, yytext ? yytext :"N/A");
 
}