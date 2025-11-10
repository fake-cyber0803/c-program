#include<stdio.h>

int main(){
    int i , x , rev = 0;
    printf("enter the number to check");
    scanf("%d" , &i);
    x=i;
    while(i>=0)
    {
        rev=(rev*10)+i%10;
        i=i/10;
    }
    if(rev==i)
    {
        printf("it is a palindrome");

    }
    else
    {
        printf("it is not a palindrome");
    }
    return 0;
}