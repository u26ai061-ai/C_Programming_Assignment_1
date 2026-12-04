#include <stdio.h>

int main(){

int principalamount,rate,time;
float simp_interest;
printf("enter principal amount:");
scanf("%d",&principalamount);
printf("enter rate:");
scanf("%d",&rate);
printf("enter time(in yrs:)");
scanf("%d",&time);

simp_interest = (principalamount*rate*time)/100;

printf("simp interest = %.2f",simp_interest);
return 0;
}