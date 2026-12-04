#include <stdio.h>

int main(){

    char ch;

    printf("enter the char:");
    scanf("%c",&ch);

    (ch>'a' && ch<'z')?printf("%c is small case letter",ch):printf("%c is not a small case letter",ch);

    return 0;
}