#include<stdio.h>

int main(){
    float P , R , T , SI ;
    printf("enter the principle ");
    scanf("%f" , P);
    printf("enter the rate of interst in %");
    scanf("%f" , R);
    printf("enter the time");
    scanf("%f" , T);
    SI = ((P*R*T)/100.0);
    printf("simple interest = %2f" , SI);
    return 0;
}