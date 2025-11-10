#include<stdio.h>

int main(){
    int a ;
    printf("Enter an integer a : ");
	scanf("%d", &a);
    if (a %2 == 0) {
        printf("the given no. is even %d \n", a );
    }
    else {printf("the given no. is odd %d \n", a );
    }
    return 0;
}
