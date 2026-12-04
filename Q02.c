#include <stdio.h>

int main(){

    int t,h,e,m,p,total;
    float per;

    printf("enter marks in t,h,e,m,p(out of 100):");
    scanf("%d %d %d %d %d",&t,&h,&e,&m,&p);

    total = t+h+e+m+p;
    printf("total = %d\n",total);

    per = (total/500.0)*100;
    printf("percentage = %.2f%%",per);

    return 0;
}