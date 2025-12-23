
#include "quad.h"
qdr quad[1000];
int qc = 0; 

void quadr(char opr[], char op1[], char op2[], char res[]) {
    strcpy(quad[qc].oper, opr);
    strcpy(quad[qc].op1, op1);
    strcpy(quad[qc].op2, op2);
    strcpy(quad[qc].res, res);
    qc++;
}

void ajour_quad(int num_quad, int colon_quad, char val[]) {
    if (colon_quad == 0) strcpy(quad[num_quad].oper, val);
    else if (colon_quad == 1) strcpy(quad[num_quad].op1, val);
    else if (colon_quad == 2) strcpy(quad[num_quad].op2, val);
    else if (colon_quad == 3) strcpy(quad[num_quad].res, val);
}

void afficher_qdr() {
    printf("*********************Les Quadruplets***********************\n");
    int i; 
for(i=0 ;i < qc; i++) {
        printf("\n %d - ( %s  ,  %s  ,  %s  ,  %s )", i, quad[i].oper, quad[i].op1, quad[i].op2, quad[i].res); 
        printf("\n--------------------------------------------------------\n");
    }
}

int tempVarCount = 0; 

char* newTempVar() {
    static char temp[10];
    sprintf(temp, "t%d", tempVarCount++);
    return strdup(temp); 
}

/***********************************Quads Expressions de comparaison************************************************/
void quadC(char *op, char *b, char *c, char *d)
{
	 if (strcmp(op, ">") == 0) {
        quadr("BG", b, c, d);
    } else if (strcmp(op, "<") == 0) {
	    quadr("BL", b, c, d); }
     else if (strcmp(op, ">=") == 0) {
        quadr("BGE", b, c, d);
    } else if (strcmp(op, "<=") == 0) {
        quadr("BLE", b, c, d);
    } else if (strcmp(op, "==") == 0) {
        quadr("BE", b, c, d);
    } else if (strcmp(op, "!=") == 0) {
        quadr("BNE", b, c, d);
    } 
}