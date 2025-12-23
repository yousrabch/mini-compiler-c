#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure des TS
typedef struct TypeTS {
    int state;
    char name[20];
    char code[20];
    char type[20];
    char val[20];
    struct TypeTS *next; // Pointeur vers le prochain élément
} TypeTS;

typedef struct TypeM {
    int state;
    char name[20];
    char type[20];
    struct TypeM *next; // Pointeur vers le prochain élément
} TypeM;

typedef struct TypeS {
    int state;
    char name[20];
    char code[20];
    char type[20];
    struct TypeS *next; // Pointeur vers le prochain élément
} TypeS;

// Pointeurs de tête des listes chaînées
TypeTS *TS = NULL;
TypeM *tabM = NULL;
TypeS *tabS = NULL;

// Fonctions de gestion des listes
void initialization() {
    TS = NULL;
    tabM = NULL;
    tabS = NULL;
}

void inserer(char entite[], char code[], char type[], char val[], int y) {
    switch (y) {
        case 0: {
            // Insertion dans la table des IDF et CONSTANTES
            TypeTS *nouveau = (TypeTS *)malloc(sizeof(TypeTS));
            nouveau->state = 1;
            strcpy(nouveau->name, entite);
            strcpy(nouveau->code, code);
            strcpy(nouveau->type, type);
            strcpy(nouveau->val, val);
            nouveau->next = TS;
            TS = nouveau;
            break;
        }

        case 1: {
            // Insertion dans la table des séparateurs
            TypeS *nouveau = (TypeS *)malloc(sizeof(TypeS));
            nouveau->state = 1;
            strcpy(nouveau->name, entite);
            strcpy(nouveau->code, code);
            strcpy(nouveau->type, type);
            nouveau->next = tabS;
            tabS = nouveau;
            break;
        }

        case 2: {
            // Insertion dans la table des mots-clés
            TypeM *nouveau = (TypeM *)malloc(sizeof(TypeM));
            nouveau->state = 1;
            strcpy(nouveau->name, entite);
            strcpy(nouveau->type, code);
            nouveau->next = tabM;
            tabM = nouveau;
            break;
        }

        default:
            printf("Erreur : Type de table inconnu pour l'entite '%s'.\n", entite);
    }
}

TypeTS* rechercher(char entite[], char code[], char type[], char val[], int y) {
    switch (y) {
        case 0: {
            TypeTS *courant = TS;
            while (courant != NULL) {
                if (strcmp(courant->name, entite) == 0) {
                    return courant; // Retourne le pointeur sur le noeud existant
                }
                courant = courant->next;
            }
            inserer(entite, code, type, val, 0);
            return NULL; // Retourne NULL si le noeud a été créé
        }

        case 1: {
            TypeS *courant = tabS;
            while (courant != NULL) {
                if (strcmp(courant->name, entite) == 0) {
                    return (TypeTS*)courant; // Cast pour respecter le type
                }
                courant = courant->next;
            }
            inserer(entite, code, type, "", 1);
            return NULL;
        }

        case 2: {
            TypeM *courant = tabM;
            while (courant != NULL) {
                if (strcmp(courant->name, entite) == 0) {
                    return (TypeTS*)courant; // Cast pour respecter le type
                }
                courant = courant->next;
            }
            inserer(entite, code, "", "", 2);
            return NULL;
        }

        default:
            printf("Erreur : Type de table inconnu pour l'entite '%s'.\n", entite);
            return NULL;
    }
}

void insererval(char entite[], char val[]) {
    TypeTS *courant = TS;
    while (courant != NULL) {
        if (strcmp(courant->name, entite) == 0) {
            strcpy(courant->val, val);
            return;
        }
        courant = courant->next;
    }
    printf("Erreur : L'entite '%s' n'existe pas dans la table IDF/CONST.\n", entite);
}

int deja_declarer(char entite[]) {
    TypeTS *courant = TS;
    while (courant != NULL) {
        if (strcmp(courant->name, entite) == 0 && (strcmp(courant->code, "Identificateur") == 0 || strcmp(courant->code, "IdentificateurT") == 0) ) {
           printf(">>>> L'entite '%s' est deja declaree.\n", entite);
			
			  if(strcmp(courant->type, "CONST") == 0) {return 2; }
			  
			  if(strcmp(courant->code, "IdentificateurT")== 0) { int into = atoi(courant->val);  return into ;} 
            return 1;
        }
        courant = courant->next;
    }
	
    printf(">>>> L'entite '%s' n'est pas encore declaree.\n", entite);
    return 0;
}
int compatible(char entite[], char entite2[]) {
	
	if(strcmp(entite,"FLOAT")==0&&strcmp(entite2,"INTEGER")==0){ printf("hello 1");
        return 1;
    } if(strcmp(entite,"INTEGER")==0&&strcmp(entite2,"FLOAT")==0){
       printf("hello 2"); return -1;
    }
    TypeTS *ent1 = TS;
	TypeTS *ent2 = TS;
    while (strcmp(ent1->name, entite) != 0) { ent1 = ent1->next ; }
	while (strcmp(ent2->name, entite2) != 0) { ent2 = ent2->next ; }
        if (strcmp(ent1->type, ent2->type) == 0) {  printf("hello ex");  return 0; }
		if (strcmp(ent1->type, "FLOAT") == 0 && strcmp(ent2->type, "INTEGER") == 0)  {  printf("hello 3");  return 1; }
		if (strcmp(ent1->type, "INTEGER") == 0 && strcmp(ent2->type, "FLOAT") == 0)  {  printf("hello 4");  return -1; }
               
        
	
    printf(">>>> L'entite '%s' et L'entite '%s'  pas compatible.\n", entite, entite2);
    return 0;
}

void afficher() {
    TypeTS *courantTS = TS;
    printf("\n/***************** Table des symboles IDF *****************/\n");
    printf("+---------------+-----------------+--------------+------------+\n");
    printf("| %-13s | %-15s | %-12s | %-10s |\n", "Nom_Entite", "Code_Entite", "Type_Entite", "Val_Entite");
    printf("+---------------+-----------------+--------------+------------+\n");
    while (courantTS != NULL) {
        if (courantTS->state == 1) {
            printf("| %-13s | %-15s | %-12s | %-10s |\n", courantTS->name, courantTS->code, courantTS->type, courantTS->val);
			 printf("+---------------+-----------------+--------------+------------+\n");
        }
        courantTS = courantTS->next;
    }

    TypeM *courantM = tabM;
    printf("\n/**************** Table des symboles mots-cles ****************/\n");
    printf("+-------------+---------------+\n");
    printf("| %-11s | %-13s |\n", "NomEntite", "CodeEntite");
    printf("+-------------+---------------+\n");
    while (courantM != NULL) {
        if (courantM->state == 1) {
            printf("| %-11s | %-13s |\n", courantM->name, courantM->type);
			printf("+-------------+---------------+\n");
        }
        courantM = courantM->next;
    }

    TypeS *courantS = tabS;
    printf("\n/*************** Table des symboles separateurs ***************/\n");
    printf("+-------------+---------------+-----------------------+\n");
    printf("| %-11s | %-13s | %-21s |\n", "NomEntite", "CodeEntite", "Type_Entite");
    printf("+-------------+---------------+-----------------------+\n");
    while (courantS != NULL) {
        if (courantS->state == 1) {
            printf("| %-11s | %-13s | %-21s |\n", courantS->name, courantS->code, courantS->type);
			printf("+-------------+---------------+-----------------------+\n");
        }
        courantS = courantS->next;
    }
}
