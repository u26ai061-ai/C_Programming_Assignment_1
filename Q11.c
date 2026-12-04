#include <stdio.h>

int main(){

    int totalsecs,days,hrs,mins,secs;

    printf("enter totalsecs:");
    scanf("%d",&totalsecs);

    days = totalsecs/(24*3600);
    totalsecs = totalsecs%(24*3600);
    printf("days = %d\n",days);

    hrs = totalsecs/3600;
    totalsecs = totalsecs%3600;
    printf("hrs = %d\n",hrs);

    mins = totalsecs/60;
    printf("mins = %d\n",mins);

    secs = totalsecs%60;
    printf("secs %d\n",secs);
    
    return 0;
}