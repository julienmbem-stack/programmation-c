#include <stdio.h>
#include <stdlib.h>

int main(){
    int tableau[100];
    int n,i,j;
    int temp;

    printf("Entrer le nombre d'elements ");
    scanf("%d",&n);

    printf("Entrer les elements : \n");
    for(i = 0 ; i < n ; i++){
            scanf("%d", &tableau[i]);
    };

    for(i = 0; i< n - 1 ; i++){
            for(j = 0; j < i ; j++){

                if(tableau[j] > tableau[j + 1]){
                        temp = tableau[j];
                        tableau[i] = tableau[j+1];
                        tableau[j+1] = temp;
                };
            };
    };

        printf("tableau trie : \n");
        for(i = 0; i< n ; i++){
                printf("%d", tableau[i]);
        }
        return 0;
}
