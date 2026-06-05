#include<stdio.h>
#include<stdlib.h>

typedef struct noeud{
    int valeur;
    struct noeud*suivant;
    struct noeud*precedent;

}noeud;

noeud* ajouterdebut(noeud *tete , int x){
 noeud *nouveau = (noeud*)malloc(sizeof(noeud));
 nouveau->valeur = x;
 nouveau->suivant = tete;

 if(tete != NULL){
    tete->precedent = nouveau;

 }
 return nouveau;
}

noeud*ajouterfin(noeud *tete , int x){
    noeud*nouveau = (noeud*)malloc(sizeof(noeud));
    if(nouveau == NULL){
        printf("allocation echouer");
        exit(1);
    }

    nouveau->valeur = x;
    nouveau->suivant = NULL;

    if(tete == NULL){
        nouveau->precedent = NULL;
        return nouveau;
    }
    noeud*temp = tete;
    while(temp->suivant!= NULL){
    temp = temp->suivant;
    }
    temp->suivant = nouveau;
    nouveau->precedent = temp;
    return tete;
}
void trier(noeud *tete){
    noeud*temp;
    int permutation;

    if(tete == NULL){
        return;
    }
    do{
        permutation = 0;
        temp = tete;
        while(temp->suivant != NULL){
        if(temp->valeur > temp->suivant->valeur){
            int x = temp->valeur;
            temp->valeur = temp->suivant->valeur;
            temp->suivant->valeur = x;
            permutation = 1;
        }
            temp=temp->suivant;
        }
    }while(permutation);


}
void afficher(noeud*tete  ){
    noeud*temp = tete;
    while(temp != NULL){
    printf("%d<->", temp->valeur);
    temp = temp->suivant;
    }
    printf("NULL\n");
}
void rechercher(noeud*tete , int x){
    noeud*temp = tete;
    while(temp != NULL){
        if(temp->valeur == x){
            printf("valeur %d trouve avec succes \n", x);
            return;
        }
        temp = temp->suivant;
    }
    printf("valeur non trouvee\n");
}
noeud* supprimer(noeud*tete , int x){
    noeud*temp = tete;

    while(temp != NULL && temp->valeur != x){
        temp = temp->suivant;
    }
    if(temp == NULL){
        printf("valeur inexistant\n");
        return tete;
    }
    if(temp == tete){
        tete = tete->suivant;
        if(tete != NULL){
            tete->precedent = NULL;
        }
        free(temp);
        return tete;

    }
    temp->precedent->suivant = temp->suivant;
    if(temp->suivant != NULL){
        temp->suivant->precedent = temp->precedent;
    }
    free(temp);
    return tete;
}

int main(){
    noeud*liste = NULL;


    liste = ajouterdebut(liste,40);
    liste = ajouterdebut(liste,20);
    liste = ajouterdebut(liste ,10);
    liste = ajouterdebut(liste,30);
    printf("liste : \n");
    afficher(liste);


    trier(liste);
    printf("\n apres tri : \n");
    afficher(liste);

    liste = ajouterfin(liste, 50);
    liste = ajouterfin(liste , 60);
    printf("\n recherche : \n");
    rechercher(liste , 30);

    printf("\n suppression de  20 : \n");
    liste = supprimer(liste , 20);
    afficher(liste);



    return 0;
}
