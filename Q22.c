#include <stdio.h>

int main(){
int n,i,fact=1;
printf("enter value of n:");
scanf("%d",&n);

if(n<0){
    printf("factorial is not possible");
}
else if(n==0){
    fact = 1;
}
else{
for(i=1;i<=n;i++){
    fact = fact*i;
}
}
printf("factorial of n = %d\n",fact);
return 0;
}