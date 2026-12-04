#include <stdio.h>

int main(){

    float fah,cel;

    printf("enter temperature in fahrenheit:");
    scanf("%f",&fah);

    cel = (fah-32)*5/9;

    printf("temperature in celsius = %.2f\n",cel);

    return 0;

}