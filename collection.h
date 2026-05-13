#ifndef COLLECTION_H_INCLUDED
#define COLLECTION_H_INCLUDED

struct file {
    element *tete;
    element *queue;
};
struct pile {
    element *sommet;
};

typedef struct file file;

file *creer_file();
void enfiler(file *F, int donne);
int defiler(file *F);
int est_file_vide(file *F);
int longueur_file(file *F);

typedef struct pile pile;

pile *creer_pile();
void empiler(pile *P, int donne);
int depiler(pile *P);
int est_pile_vide(pile *P);
int longueur_pile(pile *P);
void afficher_file(file *F);
void afficher_pile(pile *P);
int MenuC();



#endif // COLLECTION_H_INCLUDED
