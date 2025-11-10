#include<stdio.h>
#include<math.h>

int main(){
    int a , b, c , d;
    printf("enter value of a : ");
    scanf("%d" , &a);
    printf("enter value of b : ");
    scanf("%d" , &b);
    printf("enter value of c : ");
    scanf("%d" , &c);
    d=sqrt((b*b) - (4*a*c));
    printf("%d \n " , d);
    if( d > 0 ) {
        printf("roots are distinct and real");
    }
    else if( d == 0) {
        printf("roots are equal and real");
    }
    else{
        printf("roots are complex and conjugate");
    }
    return 0;
}