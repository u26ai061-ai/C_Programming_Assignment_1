#include <stdio.h>

int main(){
    int n,i,fact; 

    printf("enter n value:");
    scanf("%d",&n);

   for(i=1;i<=n;i++){
     printf("%d/%d!",i,i);
     if(i<n){
        printf("+");
     }
   }
   return 0;
}