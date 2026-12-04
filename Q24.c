#include<stdio.h>
int main(){
    int x,n;
    printf("enter the value of x: ");
    scanf("%d",&x);
     printf("enter the value of n: ");
    scanf("%d",&n);
    if(n==1){
         printf("the value of y is=%d\n",1+x);
    }
    else if (n==2)
    {
            printf("the value of y is=%d\n",1+(x/2));
    }
    else if (n==3)
    {
            printf("the value of y is=%d\n",1+(x*x*x));
    }
    else if(n>3 || n<1)
    {
            printf("the value of y is=%d\n",1+(n*x));
    }
    return 0;
}