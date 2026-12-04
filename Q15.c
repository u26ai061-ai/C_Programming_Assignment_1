#include <stdio.h>

int main(){
    int t,h,e,m,p;
    float perc;
    printf("enter marks in t,h,e,m,p(out of 100):\n");
    scanf("%d %d %d %d %d",&t,&h,&e,&m,&p);
    
    perc = ((t+h+e+m+p)/500.0)*100;
    printf("percentage = %.2f%%\n",perc);

    if(perc>=90){
        printf("A division");
    }
    else if(perc>=80){
        printf("B division");
    }
    else if(perc>=60){
        printf("C division");
    }
    else{
        printf("FAIL");
    }
    return 0;

}