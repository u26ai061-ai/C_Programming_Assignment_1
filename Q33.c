#include <stdio.h>
int main(){
    int a[5];
    int i,max,min;
    printf("enter elements of array:\n");
    for(i=0;i<=4;i++){
        scanf("%d",&a[i]);
    }
    max = min = a[0];
    for(i=0;i<=4;i++){
        if(a[i]>max){
            max = a[i];
        }
        if(a[i]<min){
            min = a[i];
        }
    }
    printf("maximum number = %d\n",max);
    printf("minimum number = %d\n",min);

    return 0;
}