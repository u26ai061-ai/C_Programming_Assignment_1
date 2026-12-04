#include <stdio.h>

int main(){
    int n,i;
    
    printf("enter n value:");
    scanf("%d",&n);

    for(i=0;i<=n;i++){
        printf("%d",i*i);
        if(i<n){
            printf(",");
        }
    }
    return 0;

}