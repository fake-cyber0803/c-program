#include<stdio.h>

int main(){
    int C , F ;
    printf("enter the temperature in celcius ");
    scanf("%d" , &C);
    F = (9/5*C) + 32;
    printf("%d" , F );

    return 0;
}