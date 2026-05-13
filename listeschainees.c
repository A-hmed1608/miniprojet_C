#include<stdlib.h>
#include<stdio.h>
#include "listeschainees.h"

liste * creer_liste(){
   liste * L=NULL;
   L=malloc(sizeof (liste));
   if(L==NULL){
        printf("erreurs de creation du liste memoire");
    exit(0);
   }
   L-> debut = NULL;
   return L;
}
element * creer_element(int donne){
     element *E=NULL;
     E=malloc(sizeof (element));
     if(E==NULL){
          printf("erreurs de creation du  element memoire");
        exit(0);
     }
     E->donne=donne;
     E-> suivant=NULL;
     return E;
   }
void ajouter_element_fin(element *E,liste *L){
       element * ptr =L->debut;
       E->suivant=NULL;
       if(L->debut==NULL){
        L-> debut=E;

       }else{
        ptr=L->debut;
        while(ptr->suivant !=NULL){
            ptr=ptr->suivant;
        }
        ptr->suivant=E;
       }

   }

void affichier_list(liste * L){
element * ptr=L->debut;
while (ptr != NULL ){
    printf("%d -->",ptr->donne);
    ptr=ptr->suivant;
}
printf("NULL");
printf("\n");

}

void ajouter_element_debut(element *E, liste *L) {
    if (E == NULL || L == NULL) return;
    E->suivant = L->debut;
    L->debut = E;
}
void inserer_position(element *E, liste *L, int pos) {
    if (L == NULL || E == NULL) return;
    if (pos <= 1 || L->debut == NULL) {
        ajouter_element_debut(E, L);
        return;
    }
    element *ptr = L->debut;
    int i = 1;
    while (i < pos - 1 && ptr->suivant != NULL) {
        ptr = ptr->suivant;
        i++;
    }
    E->suivant = ptr->suivant;
    ptr->suivant = E;
}
void supprimer_premiere_occurrence(liste *L, int valeur) {
    if (L == NULL || L->debut == NULL) return;

    element *actuel = L->debut;
    element *precedent = NULL;
    if (actuel->donne == valeur) {
        L->debut = actuel->suivant;
        free(actuel);
        printf("Valeur %d supprimee.\n", valeur);
        return;
    }
    while (actuel != NULL && actuel->donne != valeur) {
        precedent = actuel;
        actuel = actuel->suivant;
    }
    if (actuel != NULL) {
        precedent->suivant = actuel->suivant;
        free(actuel);
        printf("Valeur %d supprimee.\n", valeur);
    } else {
        printf("Valeur %d non trouvee dans la liste.\n", valeur);
    }
}
void vider_liste(liste *L) {
    if (L == NULL || L->debut == NULL) {
        printf("La liste est deja vide.\n");
        return;
    }
    element *actuel = L->debut;
    element *suivant;

    while (actuel != NULL) {

        suivant = actuel->suivant;

        free(actuel);

        actuel = suivant;
    }
    L->debut = NULL;
    printf("La liste a ete videe avec succes.\n");
}
int longueur_liste(liste *L) {
    int compteur = 0;
    if (L == NULL) return 0;

    element *ptr = L->debut;
    while (ptr != NULL) {
        compteur++;
        ptr = ptr->suivant;
    }

    return compteur;
}

int Menu(){
    int choix;
    printf("1.Ajouter un element.\n");
    printf("2.Affichier la liste .\n");
    printf("3.Ajouter aux debut de la liste .\n");
    printf("4.Inserer à une position donné  de la liste .\n");
    printf("5.Supprimer pemier occurence de la liste .\n");
    printf("6.Vider la liste .\n");
    printf("7.La longueur de la liste .\n");
    printf("8.Module collection .\n");
    printf("0.Quitter: \n");
    printf("Votre choix :");
    scanf("%d",&choix );
    printf("==============================\n ");
    return choix;

}
