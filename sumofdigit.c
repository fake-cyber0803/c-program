#include<stdio.h>

int main(){
    int a;
    int sum = 0;
    int digit;
    printf("enter the digit");
    scanf("%d", &a);
    while(a != 0 ) {
        digit = a % 10;
        sum += digit;
        a /= 10;
    }
    printf("%d" , sum);
    return 0;
}