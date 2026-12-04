#include <stdio.h>

int main(){

    int i,n;

    printf("enter value of n:");
    scanf("%d",&n);

    for(i=2;i<=n;i=i+2){
        printf("%d",i);
        if(i<n){
            printf(",");
        }
    }
    return 0;
}