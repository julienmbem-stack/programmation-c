
#include <stdio.h>
#include <stdlib.h>



int main(){
    float note[3];
    int i , n;
    float moyenne;
    float somme = 0;



    for(i =0 ; i< 3 ; i++){
    printf("entrer la note %d : ", i+1);
    scanf("%f", &note[i]);
            somme= somme + note[i];
    };

    moyenne = somme /3;
    printf("afficher les moyenne %.2f\n  ", moyenne);


    if( moyenne >=10){
        printf(" admis\n");
    }else{
        if(moyenne >= 8){
            printf(" rattrapage\n");
        } else{
            printf("ajourne");
        }
    }
    return 0;
}








