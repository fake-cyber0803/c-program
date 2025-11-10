#include<stdio.h>

int main(){
    int a,b,c ;
    printf("enter the first no ");
    scanf("%d" , &a);
    printf("enter the second no ");
    scanf("%d" , &b);
    printf("enter the third no ");
    scanf("%d" , &c);
    if (a >= b && a >= c ) {
        printf("the largest no. is  %d", a); 
    }
    else if(b >= a && b >= c){
        printf("the largest no. is  %d", b);
    }
    else{
        printf("the largest no. is  %d", c);
    }
    
    return 0;
}