#include <stdio.h>

int main(){

    int a,b;
    char ch;

    printf("enter two num:\n");
    scanf("%d %d",&a,&b);
    printf("enter the operator:");
    scanf(" %c",&ch);
    
    switch(ch){

        case '+':printf("result = %d\n",a+b);
                   break;

        case '-':printf("result = %d\n",a-b);
                   break;
          
         case '*':printf("result = %d\n",a*b);
                   break;

         case '/':printf("result = %d\n",a/b);
                   break;

         default:printf("INVALID OPERATOR");
    }
    return 0;

}