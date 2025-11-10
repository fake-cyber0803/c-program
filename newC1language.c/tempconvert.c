#include<stdio.h>

int main(){
    int C , F ;
    printf("enter the temperature in celcius ");
    scanf("%d" , &C);
    F = (((9.0/5.0) * C) + 32);
    printf("%d" , F );

    return 0;
}