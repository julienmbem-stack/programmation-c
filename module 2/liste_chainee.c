#include<stdio.h>
#include<stdlib.h>
#include<windows.h>

typedef struct noeud{
    int valeur;
    struct noeud *suivant;
}noeud;
noeud *creer_noeud(int valeur){
    noeud *nouveau = (noeud*)malloc(sizeof(noeud));
    nouveau->valeur = valeur;
    nouveau->suivant = NULL;
    return nouveau;
}
//initialiser une liste
void init_liste(noeud**tete){
    *tete = NULL;
}
//verifier liste vide
int liste_vide(noeud*tete){
    return tete == NULL;
}
//inserer  en tete
void inserer_tete(noeud**tete , int valeur){
    noeud *nouveau = creer_noeud(valeur);
    nouveau->suivant = *tete;
    *tete = nouveau;
}
//inserer a la fin

void inserer_fin(noeud**tete , int valeur ){
    noeud *nouveau = creer_noeud(valeur);
    if(*tete == NULL){
        *tete = nouveau;
    }else{
        noeud *courant = *tete;
        while(courant->suivant!=NULL){
            courant = courant->suivant;
        }
        courant->suivant = nouveau;
        }
    }
//recherche un element
noeud*rechercher(noeud *tete , int valeur){
    noeud *courant = tete;
    while(courant != NULL){
        if(courant->valeur = valeur)
            return courant;
        courant = courant->suivant;
    }
    return NULL;
}
// supprimer un element
int supprimer(noeud **tete , int valeur){
    noeud *courant= *tete;
    noeud *precedent=NULL;
    while(courant != NULL){
            if(courant->valeur==valeur){
                if(precedent==NULL){
                    *tete=courant->suivant;
                    free(courant);
                    return 1;
                }else
                {
                    precedent->suivant=courant->suivant;
                    free(courant);
                    return 1;
                }
            }
            precedent=courant;
            courant=courant->suivant;
    }
    return 0;
}
//liberer
void liberer(noeud **tete){
    noeud *courant = *tete;
    while(courant != NULL){
        noeud *temp = courant->suivant;
        free(courant);
        courant=temp;
    }
    *tete= NULL;
}
//afficher
void afficher(noeud *tete){
    if(liste_vide(tete)){
        printf("liste vide\n");
        return;
    }
    noeud *courant = tete;
    while(courant != NULL){
        printf("%d-> ",courant->valeur);
        courant=courant->suivant;
    }
    printf("NULL\n");
}
    int main(){

//  initialiser la liate
        noeud*tete;
        init_liste(&tete);
        if(liste_vide(tete))
            printf("init ok ✔\n ");
        else
            printf("init echoue ⚔\n");
//  inserer en tete : [4,10,30,40]
        int tab1[4]={4,10,30,40};
        for(int i=0;i<4;i++)
        {
            inserer_tete(&tete,tab1[i]);
        }
        printf("resultat de la tete : ");
        afficher(tete);
//  inserer a la queue : [20,40,90,70]
        int tab2[4]={20,40,90,70};
        for(int j=0;j<4;j++)
        {
            inserer_fin(&tete,tab2[j]);
        }
        printf("resultat de la fin: ");
        afficher(tete);

        noeud *resultat = rechercher(tete , 30);
        if(resultat != NULL){
        printf("valeur trouve : %d\n",resultat->valeur);
        }else{
            printf("valeur 30 non trouvee\n");
        }
        resultat = rechercher(tete , 100);
        if(resultat != NULL)
            printf("valeur trouvee : %d\n ",resultat->valeur);
        else
            printf("valeur 100 non trouvee\n");
//  supprimer [10,70,40]
            int tabsup[3]={10,70,40};
            for(int k=0;k<2;k++)
            {
                supprimer(&tete,tabsup[k]);
            }
            afficher(tete);
//  liberer
        liberer(&tete);
        printf("memoire liberee.\n");


    return 0;
}
