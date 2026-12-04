#include <stdio.h>

int main(){

int hr,min,sec,totalsec;

printf("enter time in hr,min,sec:\n");
scanf("%d %d %d",&hr,&min,&sec);

totalsec = hr*3600+min*60+sec;

printf("totalsec = %d\n",totalsec);

return 0;
}