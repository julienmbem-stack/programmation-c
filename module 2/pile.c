#include<stdio.h>
#include<stdlib.h>
typedef struct noeud{
    int valeur;
    struct noeud*suivant;

}noeud;

typedef struct pile {
noeud *sommet;

}pile;
void init_pile(pile*p){
    p->sommet = NULL;
}

int pile_vide(pile p){
    return p.sommet == NULL;

}
noeud *creer_noeud(int valeur){
    noeud *nouveau = (noeud*)malloc(sizeof(noeud));
    nouveau->valeur = valeur;
    nouveau->suivant = NULL;
    return nouveau;

void enpiler(pile *p, int valeur){
    noeud*nouveau = creer_noeud(valeur);
    nouveau->suivant = p->sommet;
    p->sommet = nouveau;
}

int depiler(pile *p){
    if(pile_vide(p)){
        printf("pile vide , impossible de depiler\n");
        exit(1);
    }
    noeud*temp = p->sommet;
    int valeur = temp->valeur;
    p->sommet = temp->suivant;
    free(temp);
    return valeur;
}
int sommet(pile *p){
    if(pile_vide(p)) return -1;
    return p->sommet->valeur;
}
void afficher_pile(pile *p){
    if(pile_vide(p)) return -1;
    noeud*courant = p->sommet;
    printf("sommet->");
    while(courant != NULL){
        printf("[%d]",courant->valeur);
        courant = courant->suivant;
    }
    printf("arrivee a la tete de la pile");
}

int main(){
    pile p;
// initialiser la
init_pile(&p);
//verifier si la pile est vide
   if(pile_vide(p))return -1;
// empiler[10,40,60,4,8,59}
empiler(&p, 10);
empiler(&p, 40);
empiler(&p, 60);
empiler(&p, 4);
empiler(&p, 3);
empiler(&p, 65);
printf("pile apres empilement\n");
afficher_pile(&p);
printf("sommet actuel : %d\n",sommet(&p));

while(pile_vide(&p)){
    printf("depiler : %d\n", depiler(&p));
}
if(pile_vide(&p))
    printf("\n pile completement videe\n");


    return 0;
}
