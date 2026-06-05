#include<stdio.h>
#include<stdlib.h>
typedef struct noeud{
    int valeur;
    struct noeud *suivant;
}noeud;

typedef struct {
    noeud*tete;
    noeud*queue;

}file;

int file_vide(file f){
    return(f.tete == NULL && f.queue == NULL);
}
noeud *creer_noeud(int valeur){
    noeud *nouveau = (noeud*)malloc(sizeof(noeud));
    nouveau->valeur = valeur;
    nouveau->suivant = NULL;
    return nouveau;
}
    void enfiler(file *f , int valeur){
    noeud*nouveau = creer_noeud(valeur);
    if(file_vide(*f))
    f->tete = f->queue = nouveau;
    else{
    f->queue->suivant = nouveau;
    f->queue = nouveau;
    }
    }
    void defiler(file*f,int *v){
    if(file_vide(*f)) return ;
    noeud *temp = f->tete;
    *v = f->tete->valeur;
    f->tete = temp->suivant;
    if(f->tete == NULL)
    f->queue = NULL;
    free(temp);
    }
int main(){
    file f;
    f.tete = NULL;
    f.queue = NULL;
    int tab1[5]={10,12,14,15,16};
    for(int i = 0 ; i<5;i++){
        enfiler(&f,tab1[i]);
        
        
    }

    return 0;

}
