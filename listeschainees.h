#ifndef LISTES_CHAINEES_H_INCLUDED
#define LISTES_CHAINEES_H_INCLUDED
struct element{
int donne;
struct element * suivant
};
typedef struct element element;
struct liste {
element * debut;
};
typedef struct  liste liste;
liste * creer_liste();
element * creer_element(int donne);
void ajouter_element_fin(element *E,liste *L);
void affichier_list(liste * L);
void ajouter_element_debut(element *E, liste *L);
void inserer_position(element *E, liste *L, int pos);
void supprimer_premiere_occurrence(liste *L, int valeur);
void vider_liste(liste *L);
int longueur_liste(liste *L);
int Menu();





#endif // LISTES_CHAINÈES_H_INCLUDED
