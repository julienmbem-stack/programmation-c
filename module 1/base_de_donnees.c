#include<stdio.h>
#include <stdlib.h>
#include<string.h>



typedef struct {
    int id;
    char *nom;
    int age;
    float moyenne;

}Etudiant;

typedef struct {
    Etudiant *data;
    int taille;
    int capacite;

}baseEtudiants;
int generate(){
    static int n = 0;
    n++;
}
//creation d'une bases de donnees
baseEtudiants*creerbase(int capaciteInitiale){

    baseEtudiants *db = (baseEtudiants*)malloc(sizeof (baseEtudiants));
        if(db == NULL)
            printf("allogation echouer \n");
    db->data =(Etudiant*)malloc(capaciteInitiale* sizeof (Etudiant));
        if(db->data == NULL)
            printf("allocation echouer\n");

    db->taille = 0;
    db->capacite = capaciteInitiale;
}
//ajout d'un etudiant
void ajouterEtudiant(baseEtudiants *db,char*nom,int age , float moyenne){

    if( db == NULL){
        printf("attention la base donnee est null\n");
        exit(1);
    } if( db->data == NULL){
        printf("attention la liste des etudiant est null\n");
        exit(1);
    }
    if( db->capacite == db->taille){
            db->capacite = 2*db->capacite;
        db->data = (Etudiant*)realloc(db->data,db->capacite*sizeof(Etudiant));
        if(db->data == NULL){
            printf("attention realloc a echouer");
            exit(1);
        }
    }
       /* db->data[taille]=(etudiant*)malloc(sizeof(etudiant));
            if(db->data[taille] == NULL){
            printf("attention malloc a echoue\n");
            exit(1);
            }
            */
            db->data[db->taille].id= generate();
            db->data[db->taille].age =age;
            db->data[db->taille].moyenne = moyenne;

            db->data[db->taille].nom =(char*)malloc((strlen(nom)+1) * sizeof(char));
            if(db->data[db->taille].nom == NULL){
                printf("erreur malloc nom\n");
                exit(1);
            }
            strcpy(db->data[db->taille].nom, nom);
            db->taille++;

}
// affichage de la base
    void afficher(baseEtudiants *db){
        for(int i = 0 ; i < db->taille ; i++){
            printf("id : %d , nom : %s , age : %d, moyenne : %.2f\n ",db->data[i].id,db->data[i].nom,db->data[i].age,db->data[i].moyenne );
        }
        printf("total : %d des etudiants ",db->taille);
    }
//recherche d'un etudiant

    Etudiant *recherche(baseEtudiants*db,int id){
        printf("\n------ recherche de etudiants -------\n");
        printf("entrer  le nom: ");
        scanf("%d",&id);
        for(int i = 0 ; i < db->taille ; i ++ ){
            if(db->data[i].id == id){
                return &db->data[i];
            }


        }
        printf("etudiant non trouve \n");
    }
// suppression d'un etudiant

    void supprimer(baseEtudiants *db ,int id){
        int position = -1;

        for(int i = 0 ; i < db->taille; i++){
            if(db->data[i].id == id){
                position = i;
                break;
            }
        }
        if(position == -1){
            printf("etudiant non trouve\n");
        }
        for(int i = position ; i < db->taille; i++){
            db->data[i] = db->data[i + 1];
        }
        db->taille --;
        printf("etudiants supprime avec succes\n");
    }
// liberation complete

    void liberer(baseEtudiants *db){
        for(int i = 0 ; i < db->taille ; i++){
            free(db->data[i].nom);
            db->data[i].nom = NULL;
        }
        free(db->data);
        db->data = NULL;
        db->taille = 0;

        free(db);
        printf("memoir totalement libere\n");
    }


int main(){



    baseEtudiants *db = creerbase(2);
    printf("\n=====HELLO VOICI LA LISTE DES ETUDIANTS AJOUTER AVEC SUCCES======\n");

    ajouterEtudiant( db, "franck" , 20,15.5);
    ajouterEtudiant(db,"james",22,13.2);
    ajouterEtudiant(db,"charlie",19,16.8);
    afficher(db);
    printf("recherche de l'etudiant ID 2 :\n");
     Etudiant *e = recherche(db ,2);
     if(e!=NULL){
     printf("Etudiant trouve : %s\n",e->nom);
     }else{
         printf("Etudiant non trouve\n");
     }
    supprimer(db,1);
    afficher(db);
    liberer(db);
    return 0;

}
