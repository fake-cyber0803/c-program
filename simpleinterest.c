#include<stdio.h>

int main(){
    float p,i,r,t;
    printf("Enter an p : ");
	scanf("%f", &p);
    printf("Enter an i : ");
	scanf("%f", &i);
    printf("Enter an r : ");
	scanf("%f", &r);
    printf("Enter an t : ");
	scanf("%f", &t);

    float simp_interest = ( p*r*t )/100;
    printf("simple interest is %f ",  simp_interest ); 

    return 0;
}