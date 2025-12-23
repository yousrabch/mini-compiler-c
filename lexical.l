%{
#include <string.h>
#include "synt.tab.h"
#include "TS.h"
int nb_ligne=1;
int i;
int nb_colonne=1;
extern YYSTYPE yylval;
TypeTS* pos = NULL;
%}

lettre [a-zA-Z]
chiffre [0-9]
str \'[^']*\' 
idf {lettre}([a-z]|{chiffre}|"_")*
entier ({chiffre})*
reel {chiffre}+"."{chiffre}+
entiern  "(""-"({entier})")"
reeln  "(""-"({reel})")"


%%
PROGRAMME      { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_prog; }
VAR            { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_var; }
CONST          { yylval.str=strdup("CONST");  pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_const; }
INTEGER        { yylval.str=strdup("INTEGER"); pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_entier; }
FLOAT          { yylval.str=strdup("FLOAT");  pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_reel; }
READLN         { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_read; }
WRITELN        { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne += strlen(yytext); return mc_write; }
BEGIN          { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_beg; }
END            { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_end; }
IF             { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_if;}
ELSE           { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_else;}
WHILE          { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_while;}
FOR            { pos = rechercher(yytext, "Mot cle", "", "", 2); nb_colonne= nb_colonne + strlen(yytext); return mc_for;}
{str}          { nb_colonne += strlen(yytext);
                  printf("User did write: %s\n", yytext);
                  yylval.str = strdup(yytext); // Stocker la chaîne
                  return str; }
{entier}       { nb_colonne += strlen(yytext);
                  yylval.str=strdup(yytext);
                  if (atoi(yytext) > 32767) {
                      printf("Erreur : l'entier doit être entre [-32768 ; 32767]\n");
                  } else {
                      char value[20];
                      sprintf(value, "%d", atoi(yytext));
					  
                   //  pos =  rechercher(yytext, "Constante", "INTEGER", value, 0);
                   
                      return ent;
                  }
                }
{reel}         { nb_colonne += strlen(yytext);
               //  pos =  rechercher(yytext, "Constante", "FLOAT", yytext, 0);
                 yylval.str=strdup(yytext);
                  return reel; }
				  
{entiern}           { nb_colonne += strlen(yytext);
                       char clean_text[100];
                    if (sscanf(yytext, "(%[^)])", clean_text) == 1) {
                       yytext = clean_text; // Update yytext to the cleaned version
                                }
                      
                  if ( atoi(yytext) < -32768) {
                      printf("Erreur : l'entier doit etre entre [-32768 ; 32767]\n");
                  } else {
                      char value[20];
                      sprintf(value, "%d", atoi(yytext));
                    // pos =  rechercher(yytext, "Constante", "INTEGER", value, 0);
                     yylval.str=strdup(yytext);
                      return entn;
                  }}
{reeln}         { nb_colonne += strlen(yytext);
                  //pos = rechercher(yytext, "Constante", "FLOAT", yytext, 0);
                  yylval.str=strdup(yytext);
                  return reeln; }
				  
{idf}          { nb_colonne += strlen(yytext);
                  if (strlen(yytext) > 7) {
                      printf("Erreur : identifiant trop long (max 7 caractères).\n");
                  } else {
				      yylval.str=strdup(yytext);
                     
                     
                      return identif;
                  }
                }

";"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Point-Virgule", "", 1); nb_colonne += strlen(yytext); return pvg; }
","             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Virgule", "", 1); nb_colonne += strlen(yytext); return vg; }
":"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Deux-Points", "", 1); nb_colonne += strlen(yytext); return dp; }
"."             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Point", "", 1); nb_colonne += strlen(yytext); return point; }
!=|==|<|>|<=|>= { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Comparaison", "", 1); nb_colonne += strlen(yytext); return op_comp; }
"/"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Division", "", 1); nb_colonne += strlen(yytext); return divv; }
"*"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Multiplication", "", 1); nb_colonne += strlen(yytext); return mul; }
"-"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Soustraction", "", 1); nb_colonne += strlen(yytext); return sub; }
"+"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Addition", "", 1); nb_colonne += strlen(yytext); return add; }
"&&"            { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Et Logique", "", 1); nb_colonne += strlen(yytext); return AND; }
"||"            { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Ou Logique", "", 1); nb_colonne += strlen(yytext); return OR; }
"!"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Non Logique", "",1); nb_colonne += strlen(yytext); return NOT; }
"="             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Operateur", "Affectation", "", 1); nb_colonne += strlen(yytext); return egal; }
"{"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Accolade Ouvrante", "", 1); nb_colonne += strlen(yytext); return accolade_g; }
"}"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Accolade Fermante", "", 1); nb_colonne += strlen(yytext); return accolade_d; }
"["             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Crochet Ouvrant", "", 1); nb_colonne += strlen(yytext); return crochet_g; }
"]"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Crochet Fermant", "", 1); nb_colonne += strlen(yytext); return crochet_d; }
"("             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Parenthese Ouvrante", "", 1); nb_colonne += strlen(yytext); return parenthese_g; }
")"             { yylval.str=strdup(yytext); pos = rechercher(yytext, "Separateur", "Parenthese Fermante", "", 1); nb_colonne += strlen(yytext); return parenthese_d; }
"//"(.)* {}
"/*"([^*]*("*"+[^*/])*)*"*"+"/" {}

[ \t]+ {nb_colonne += yyleng;}
[\n] {nb_ligne++; nb_colonne = 1;}

. {printf("Error lexicale a la ligne %d colonne %d sur l'entite %s \n",nb_ligne,nb_colonne,yytext);
       return err;}
	   
