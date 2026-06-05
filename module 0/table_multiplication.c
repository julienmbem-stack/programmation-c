#include <stdio.h>
#include <stdlib.h>
int main(){
    int i,n;
    do{
        printf("Entrez un nombre ");
        scanf("%d",&n);

    }while(n<0);

    printf("TABLE DE MULTIPLICATION DE %d : \n",n);
    for(i=1;i<12;i++){
        printf("%d * %d = %d\n",n,i,n*i);
    };
    return 0;

}
