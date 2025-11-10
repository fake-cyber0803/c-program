#include<stdio.h>

int main(){
    int n,i;
    printf("Enter an integer value of n : ");
	scanf("%d", &n);
    int a = 0;
    int b = 1;
    int c=0;
    printf("%d, %d,",a,b);
    for( i = 1; i <= n; i++) {
        c=a+b;
        printf("%d ,",c);
        a=b;
        b=c;
    }
    return 0;
}