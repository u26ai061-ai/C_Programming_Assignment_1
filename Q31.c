#include <stdio.h>

int main(){
int n,rem,sum=0;

    printf("enter value of n:");
    scanf("%d",&n);

    while(n!=0){
        rem = n%10;
        sum = sum+rem;
        n = n/10;
    }
    printf("sum of individual digits = %d\n",sum);
    return 0;
}