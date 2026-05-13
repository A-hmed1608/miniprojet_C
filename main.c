#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "listeschainees.h"
#include "collection.h"


int main(){
    setlocale(LC_CTYPE, "");

      liste *L = NULL;
    int choix;
    int donne;
    element *e = NULL;
    L = creer_liste();
    file *F = creer_file();
    pile *P = creer_pile();
    int pos;
    int choix2;



    do{
        choix = Menu();
        switch(choix){
        case 1:printf("donner la données de l'élement à ajouter : ");
        scanf("%d",&donne);
        e=creer_element( donne);
        ajouter_element_fin(e,L);
        printf("==============================\n ");

            break;
        case 2:affichier_list(L);
        printf("==============================\n ");
            break;

                 case 3:
    printf("Donner la donnee de l'element a ajouter au debut : ");
    scanf("%d", &donne);
    e = creer_element(donne);
    ajouter_element_debut(e, L);
   printf("==============================\n ");

            break;
            case 4:
    printf("Donner la donnee : ");
    scanf("%d", &donne);
    printf("Donner la position : ");
    scanf("%d", &pos);

    e = creer_element(donne);
    inserer_position(e, L, pos);
    printf("==============================\n ");
    break;
    case 5:
    printf("Entrez la valeur a supprimer : ");
    scanf("%d", &donne);
    supprimer_premiere_occurrence(L, donne);
     printf("==============================\n ");
    break;
    case 6:
        vider_liste(L);
        printf("==============================\n ");
    break;
    case 7:
    printf("La liste contient actuellement %d element(s).\n", longueur_liste(L));
    printf("==============================\n ");
    break;
    case 8: {
        do {
            choix2 = MenuC();
            switch (choix2) {
                case 1:
                    printf("Donner la valeur a enfiler : ");
                    scanf("%d", &donne);
                    enfiler(F, donne);
                    break;
                    case 2:
                    afficher_file(F);
                    break;
                case 3:
                    defiler(F);
                    break;
                case 4:
                    printf("La file est %svide.\n", est_file_vide(F) ? "" : "non ");
                    break;
                case 5:
                    printf("La file contient %d element(s).\n", longueur_file(F));
                    break;
                case 6:
                    printf("Donner la valeur a empiler : ");
                    scanf("%d", &donne);
                    empiler(P, donne);
                    break;
                case 7:
                    depiler(P);
                    break;
                case 8:
                    printf("La pile est %svide.\n", est_pile_vide(P) ? "" : "non ");
                    break;
                case 9:
                    printf("La pile contient %d element(s).\n", longueur_pile(P));
                    break;

                case 10:
                    afficher_pile(P);
                    break;
                case 0:
                    printf("Retour au menu principal.\n");
                    break;
                default:
                    printf("Choix erronique dans le menu pile/file.\n");
            }
            printf("==============================\n ");
        } while (choix2 != 0);
    }
    break;

        case 0:printf("A bientot"); break;
        default : printf(" choix erronique");
        printf("==============================\n ");
        }

        }while(choix!=0);


    return 0;}


