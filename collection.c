#include<stdlib.h>
#include<stdio.h>
#include "listeschainees.h"
#include "collection.h"


file *creer_file() {
    file *F = malloc(sizeof(file));
    if (F == NULL) {
        printf("Erreur d'allocation memoire pour la file.\n");
        exit(0);
    }
    F->tete  = NULL;
    F->queue = NULL;
    return F;
}
pile *creer_pile() {
    pile *P = malloc(sizeof(pile));
    if (P == NULL) {
        printf("Erreur d'allocation memoire pour la pile.\n");
        exit(0);
    }
    P->sommet = NULL;
    return P;
}
void enfiler(file *F, int donne) {
    if (F == NULL) return;
    element *E = malloc(sizeof(element));
    if (E == NULL) {
        printf("Erreur d'allocation memoire pour l'element.\n");
        exit(0);
    }
    E->donne   = donne;
    E->suivant = NULL;
    if (F->queue == NULL) {
        F->tete  = E;
        F->queue = E;
    } else {
        F->queue->suivant = E;
        F->queue          = E;
    }
    printf("Element %d enfile.\n", donne);
}
int defiler(file *F) {
    if (F == NULL || est_file_vide(F)) {
        printf("La file est vide, impossible de defiler.\n");
        return -1;
    }
    element *temp = F->tete;
    int valeur    = temp->donne;
    F->tete       = F->tete->suivant;
    if (F->tete == NULL) {
        F->queue = NULL;
    }
    free(temp);
    printf("Element %d defile.\n", valeur);
    return valeur;
}
 int est_file_vide(file *F) {
    return (F == NULL || F->tete == NULL);
}

void empiler(pile *P, int donne) {
    if (P == NULL) return;
    element *E = malloc(sizeof(element));
    if (E == NULL) {
        printf("Erreur d'allocation memoire pour l'element.\n");
        exit(0);
    }
    E->donne   = donne;
    E->suivant = P->sommet;
    P->sommet  = E;
    printf("Element %d empile.\n", donne);
}
 int depiler(pile *P) {
    if (P == NULL || est_pile_vide(P)) {
        printf("La pile est vide, impossible de depiler.\n");
        return -1;
    }
    element *temp = P->sommet;
    int valeur    = temp->donne;
    P->sommet     = P->sommet->suivant;
    free(temp);
    printf("Element %d depile.\n", valeur);
    return valeur;
}
 int est_pile_vide(pile *P) {
    return (P == NULL || P->sommet == NULL);
}
int longueur_pile(pile *P) {
    int compteur = 0;
    if (P == NULL) return 0;
    element *ptr = P->sommet;
    while (ptr != NULL) {
        compteur++;
        ptr = ptr->suivant;
    }
    return compteur;
}
int longueur_file(file *F) {
    int compteur = 0;
    if (F == NULL) return 0;
    element *ptr = F->tete;
    while (ptr != NULL) {
        compteur++;
        ptr = ptr->suivant;
    }
    return compteur;
}
void afficher_file(file *F) {
    if (F == NULL || F->tete == NULL) {
        printf("La file est vide.\n");
        return;
    }
    element *ptr = F->tete;
    while (ptr != NULL) {
        printf("%d -> ", ptr->donne);
        ptr = ptr->suivant;
    }
    printf("NULL\n");
}

void afficher_pile(pile *P) {
    if (P == NULL || P->sommet == NULL) {
        printf("La pile est vide.\n");
        return;
    }
    element *ptr = P->sommet;
    printf("Sommet -> ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->donne);
        ptr = ptr->suivant;
    }
    printf("NULL\n");
}
int MenuC(){
    int choix2;
      printf("\n===== MENU PILE & FILE =====\n");
                printf("--- FILE ---\n");
                printf("1. Enfiler un element\n");
                printf("2. Afficher la file\n");
                printf("3. Defiler un element\n");
                printf("4. Est-ce que la file est vide ?\n");
                printf("5. Longueur de la file\n");
                printf("--- PILE ---\n");
                printf("6. Empiler un element\n");
                printf("7. Depiler un element\n");
                printf("8. Est-ce que la pile est vide ?\n");
                printf("9. Longueur de la pile\n");
                printf("10. Afficher la pile\n");
                printf("0. Retour au menu principal\n");
                printf("Votre choix : ");
                scanf("%d", &choix2);
                printf("==============================\n");
                return choix2;

}


