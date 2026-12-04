#include <stdio.h>

int main(){
    int n,rem,check,pal=0;

    printf("enter a number:");
    scanf("%d",&n);
    check=n;

    while(n!=0){
        rem=n%10;
        pal=rem+(pal*10);
        n=n/10;
    }
    if(check==pal){
        printf("%d is palindrome",check);
    }
    else{
        printf("%d is not palindrome",check);
    }
    return 0;
}
