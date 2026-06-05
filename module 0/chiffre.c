# include <stdio.h>
#include <stdlib.h>
int sommeChiffre(int n){
    int x;
    printf("%d \n", n);
    if(n<10){
        return n;
    };
    x = sommeChiffre(n/10);
    printf("+ %d ",n%10);

    return (n%10)+x;
}
int main(){
    int nbr;
    printf("entrer un nombre : ");
    scanf("%d", &nbr);
    printf("= %d",sommeChiffre(nbr));
    return 0;
}
