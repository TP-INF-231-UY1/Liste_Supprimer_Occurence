#include <stdio.h>
#include <stdlib.h>
// structure pour un element de la liste 
typedef struct Element{
    int valeur;
    struct Element* suivant;     
}Element;
// FONCTION POUR creer un nouvel element
Element* creerElement(int valeur){
    Element* nouvelElement =  (Element*)malloc(sizeof(Element));
    nouvelElement -> valeur = valeur;
    nouvelElement-> suivant = NULL;
    return nouvelElement;
}
// fonction pour inserer un elemen en fin de la liste
void insererEnFin(Element** tete, int valeur){
    Element* nouvelElement = creerElement(valeur);
    if(*tete == NULL){
        *tete = nouvelElement;
        }else{
            Element* courant = *tete;
            while(courant->suivant != NULL ){
                courant = courant -> suivant;
            }
            courant->suivant = nouvelElement;
    }
}

// fonction pour supprimer toutes les occurences d'un element
void supprimerOccurrences(Element** tete,int valeur){
    if (tete != NULL) return;
        // supprimer les occurences en tete
        while (*tete != NULL && (*tete)->valeur == valeur){
            Element* temp = *tete;
            *tete = (*tete)->suivant;
            free(temp);
        }
        // supprimer les occurences dans le reste de la liste
        Element*courant = *tete;
        while (courant != NULL && courant->suivant !=NULL){
            if (courant->suivant->valeur == valeur){
                Element* temp = courant->suivant;
                courant->suivant = courant->suivant->suivant;
                free(temp);
            }else{
                courant = courant->suivant;
        }
        
    }
        
}
        // fonction pour afficher la liste
        void afficherListe(Element* tete){
        while (tete != NULL){
            printf("%d",tete->valeur);
            tete = tete->suivant;
        }
        printf("\n");
    }
int main(){
    Element* tete = NULL;
    // inserer des elements dans la liste 
    insererEnFin(&tete,1);
    insererEnFin(&tete,5);
    insererEnFin(&tete,4);
    insererEnFin(&tete,5);
    insererEnFin(&tete,5);
    printf("Liste avant suppression :");
    afficherListe(tete);
    // supprimer toutes les occurences de l'element 5
    supprimerOccurrences(&tete,5);
    printf("Liste apres suppression :");
    afficherListe(tete);
    return 0;
}