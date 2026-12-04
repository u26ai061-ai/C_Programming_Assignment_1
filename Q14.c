#include <stdio.h>

int main(){

    char ch;

    printf("enter the character:");
    scanf("%c",&ch);

    if(ch>'a' && ch<'z'){
        printf("%c is a small case letter",ch);
    }
    else if(ch>'A' && ch<'Z'){
        printf("%c is a capital letter",ch);
    }
    else if(ch>'0' && ch<'9'){
        printf("%c is a digit",ch);
    }
    else{
        printf("%c is a special symbol",ch);
    }
    return 0;
}