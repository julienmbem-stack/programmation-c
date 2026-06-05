#include <stdio.h>
#include <string.h>

int main()
{
    char mot[50];
    int i, n;
    int test = 1;

    printf("entrer un mots\n");
    scanf("%s",mot);

    n = strlen(mot);
    for(i =0 ; i< n/2 ; i++){
            if(mot[i] != mot[n - 1 - i]){
                    test = 0;
            }
    }
    if(test = 1)
        printf("pallindrome\n");
    else
        printf("pas pallindrom\n");
    return 0;

}
