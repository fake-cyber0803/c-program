#include<stdio.h>

int main(){
    int num;
    printf("enter the number");
    scanf("%d", &num);
    int rev = 0;
    int rem;
    while(num != 0) {
        rem = num % 10;
        rev = rev *10 + rem;
        num /= 10;
    } 
    printf("%d", rev);
    return 0;
}