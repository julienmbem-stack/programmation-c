#include<stdio.h>
#include<stdlib.h>


typedef struct noeud_abr{
    int valeur;
    struct noeud_abr*gauche;
    struct noeud_abr*droite;
}noeud_abr;
typedef struct cellule {
    noeud_abr *noeud;
    struct cellule*suivant;
    
}cellule;
typedef struct {
    noeud_abr*tete;
    noeud_abr*queue;


}file;
file init_file(){
    file f;
    f.tete = NULL;
    f.queue =NULL;
    return f;
}
int file_vide(file f){
    return(f.tete == NULL && f.queue == NULL);
}


void enfiler(file *f , int valeur){
    noeud_abr*nouveau = creer_noeud_abr(valeur);
    if(file_vide(*f))
        f->tete = f->queue = nouveau;
    else{
        f->queue->suivant = nouveau;
        f->queue = nouveau;
    }
}
void defiler(file*f,int *v){
    if(file_vide(*f)) return ;
    noeud_abr *temp = f->tete;
    *v = f->tete->valeur;
    f->tete = temp->suivant;
    if(f->tete == NULL)
        f->queue = NULL;
    free(temp);
}
    noeud_abr *creer_noeud_abr(int valeur){
        noeud_abr *nouveau = (noeud_abr*)malloc(sizeof(noeud_abr));
        if(nouveau == NULL){
            printf("erreur d'allocation memoire\n");
            return NULL;
        }
        nouveau->valeur = valeur;
        nouveau->gauche = NULL;
        nouveau->droite = NULL;
        return nouveau;
}

noeud_abr* inserer_abr(noeud_abr* racine , int valeur){

    if(racine == NULL)return creer_noeud_abr(valeur);
        if(valeur<racine->valeur){
            racine->gauche = inserer_abr(racine->gauche,valeur);
        }else if(valeur>racine->valeur){
            racine->droite = inserer_abr(racine->droite , valeur);
        }
        return racine;
}

void infixe(noeud_abr*racine){
    if(racine != NULL){
        infixe(racine->gauche);
        printf("%d",racine->gauche);
        infixe(racine->droite);
    }
}
void prefixe(noeud_abr*racine){
    if(racine !=  NULL ){
        printf("%d",racine->gauche);
        prefixe(racine->gauche);
        prefixe(racine->droite);
   }
}
void postfixe(noeud_abr*racine){
    if(racine!= NULL){
        postfixe(racine->gauche);
        postfixe(racine->droite);
        printf("%d",racine->gauche);
    }
}
    void bfs(noeud_abr*racine){
        if(racine == NULL)
        return;
        file f = init_file();
        enfiler(&f , racine);
        while(!file_vide(f)){
            noeud_abr*courant = defiler(&f);
            printf("%d", courant->valeur);

            if(courant->gauche != NULL)
            enfiler(&f,courant->gauche);
            if(courant->droite != NULL)
            enfiler(&f , courant->droite);

            free(courant);

        }

    }


int recherche(noeud_abr*racine , int x){
    if(racine != NULL){
        return 0;
    }
        if(racine->valeur == x){
            return 1;
        }
        if(x < racine->gauche)
            return recherche(racine->gauche, x);
            return recherche(racine->droite, x);

        }
        noeud_abr*minimun(noeud_abr*racine){
            while(racine->gauche != NULL)
            racine = racine->gauche;

            return racine;
        }
        noeud_abr *supprimer(noeud_abr*racine , int x){
            if(racine == NULL){
                return NULL;
            }
            if(x < racine->valeur )
            racine->gauche = supprimer(racine->gauche , x);
            else if (x > racine->valeur)
            racine->droite = supprimer(racine->droite , x);

            else{
                if(racine->gauche == NULL && racine->droite == NULL){
                    free(racine);
                    return NULL;

                }
                if(racine->gauche == NULL){
                    noeud_abr *tmp = racine->droite;
                    free(racine);
                    return tmp;
                }
                if(racine->droite == NULL){
                    noeud_abr*tmp = racine->gauche;
                    free(racine);
                    return tmp;

                }
                noeud_abr*tmp = minimun(racine->droite);
                racine->valeur = tmp->valeur;
                racine->droite = supprimer(racine->droite,tmp->valeur);
            }
            return racine;
        }
void vider(noeud_abr** racine){
    if(*racine == NULL)
    return;
    vider(&(*racine)->gauche);
    vider(&(*racine)->droite);
    free(racine);
    *racine = NULL;

}


  
        

    int main(){
        noeud_abr*arbre = NULL;
        arbre = NULL;

        int tab[] = {20,5,30,10,25,40,2,9,27};
        int n = sizeof(tab)/sizeof(tab[0]);
        for(int i = 0 ; i< n ; i++)
        arbre = inserer(arbre ,tab[i]);

        printf("prefixe : ");
        prefixe(arbre);
        printf("infixe : ");
        infixe(arbre);
        printf("postfixe : ");
        postfixe(arbre);
        printf("largeur : ");
        bfs(arbre);

        int cible = 50;
        noeud_abr* res = recherche(arbre, cible);
        printf("recherche %d : %s\n", cible , res ? "trouve": "non trouve");

        printf("suppression de 5,40,25 \n");
        arbre = supprimer(arbre ,5 );
        printf("infixe apres suppression : ");
        infixe(arbre);
        printf("\n");

        vider(&arbre);
        printf("arbre vide : %s\n",arbre == NULL ? "oui" : "non");

        return 0;
