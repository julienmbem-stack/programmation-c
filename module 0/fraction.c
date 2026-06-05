#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int numerateur;
    int denominateur;

} fraction;

int pgcd(int a, int b){
    int temp,r;
    if(a<b){
        temp = a;
         a = b;
         b = temp;

    }
    while(b != 0){
    r = a%b;
    a = b;
     b = r;

}
return a;
}

fraction simplifier ( fraction p){
    fraction r;
    r.numerateur = p.numerateur /pgcd(p.numerateur, p.denominateur);
    r.denominateur = p.denominateur/ pgcd(p.numerateur, p.denominateur);
   return   r;
}
fraction addition (fraction a, fraction b){
    fraction r;
    r.numerateur = a.numerateur * b.denominateur + a.denominateur * b.numerateur;
    r.denominateur = a.denominateur *b.denominateur;
    simplifier(r);
    return r;

}
fraction multiplication (fraction c, fraction d){
    fraction r;
    r.numerateur = c.numerateur * d.numerateur;
    r.denominateur = c.denominateur * d.denominateur;
    simplifier(r);
    return r;

}
fraction division (fraction j, fraction k ){
    fraction r;
    r.numerateur = j.numerateur * k.denominateur;
    r.denominateur = j.denominateur * k.numerateur;
    simplifier(r);
    return r;

}
int main(){
    fraction a,b ,res;

     printf("entrer le numerateur et le denominateur de a : ");
     scanf("%d%d" ,&a.numerateur,&a.denominateur);
     printf("entrer le numerateur et le denominateur de b : ");
     scanf("%d%d", &b.numerateur ,&b.denominateur);
       res = addition(a,b);
       printf("addition = %d/%d\n", res.numerateur,res.denominateur);
       res = multiplication(a,b);
       printf("multiplication = %d/%d\n", res.numerateur, res.denominateur);
       res = division(a,b);
       printf("division = %d/%d\n", res.numerateur, res.denominateur);


    return 0;

         }
