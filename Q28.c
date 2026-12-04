#include <stdio.h>

int main(){
    int n,rem,sum=0,check;

    printf("enter a number:");
    scanf("%d",&n);
    check = n;
    while(n!=0){
        rem = n%10;
        sum = sum+(rem*rem*rem);
        n = n/10;
    }
    if(sum==check){
        printf("%d is amstrong",check);
    }
    else{
        printf("%d is not amstrong",check);
    }
    return 0;

}