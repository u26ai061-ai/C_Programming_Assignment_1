#include <stdio.h>
int main(){
    
float basic,hra,da,gross;

printf("enter basic salary:");
scanf("%f",&basic);

hra = 0.2*basic;
printf("hra = %.2f\n",hra);

da = 0.1*basic;
printf("da = %.2f\n",da);

gross = basic+hra+da;
printf("gross salary = %.2f\n",gross);

return 0;
}