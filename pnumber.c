#include<stdio.h>

int main(){
    int num;
    printf("enter the number = ");
    scanf("%d", &num);
    int rev = 0;
    int rem;
    int org = num;
    if(num>= 0) { 
        while(num != 0) {
        rem = num % 10;
        rev = rev *10 + rem;
        num /= 10;
    } 
    if(org == rev) {
        printf("yes");
    }
    else{
        printf("no");
    }
}
    else{
        printf("No");
    }
    return 0;
}