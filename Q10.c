#include <stdio.h>

int main(){

    int m,c,p,e;
    float cm;

    printf("enter marks in maths(out of 200):");
    scanf("%d",&m);
    printf("enter marks in chemistry(out of 200):");
    scanf("%d",&c);
    printf("enter marks in physics(out of 200):");
    scanf("%d",&p);
    printf("enter marks in entrance examination(out of 100):");
    scanf("%d",&e);

    cm = m/2+p/2+c/2+e;

    printf("cut off marks = %.2f\n",cm);

    return 0;
}