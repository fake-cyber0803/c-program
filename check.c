#include<stdio.h>

int main(){
    int a,b,c;
    printf("Enter an integer a : ");
	scanf("%d", &a);
    printf("Enter an integer b : ");
	scanf("%d", &b);
    printf("Enter an integer c : ");
	scanf("%d", &c);
    if (a > b && a >c) {
        printf("the value of a %d  " , a );
        printf("is greater than b and c %d \n",  b,c );
    }
    else if(b >c && b >a ) {
        printf("the value of b %d  ", b );
        printf("is greater than c and a %d \n",  c, a );
    }
    else {printf("the value of c %d  " , c );
        printf("is greater than a and b %d \n",  a,b  );
    }
    return 0;
}