#include <stdio.h>

int main(){
    int i,n;
    int oddsum = 0,evensum = 0;

    printf("enter value of n:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        if(i%2 == 0){
            evensum = evensum+i;
        }
        else{
            oddsum = oddsum+i;
        }
    }
    printf("sum of even numbers = %d\n",evensum);
    printf("sum of odd numbers = %d\n",oddsum);
    return 0;


}