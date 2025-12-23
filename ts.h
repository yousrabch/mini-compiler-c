#ifndef TS_H
#define TS_H

// Symbol Table Structures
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
extern TypeTS *TS ;
extern TypeM *tabM ;
extern TypeS *tabS ;

//extern int cpt, cpts, cptm;

// Function declarations
void initialisation();
void inserer(char entite[], char code[], char type[], char val[], int y);
void insererval(char entite[], char val[]);
TypeTS* rechercher(char entite[], char code[], char type[], char val[], int y);

int deja_declarer(char entite[]);
int compatible(char entite[], char entite2[]);
void afficher();

#endif // TS_H