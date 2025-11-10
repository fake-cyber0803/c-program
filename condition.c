#include<stdio.h>

int main(){
    int a = 100;
    if (a > 200) {
        printf("condition is true");
    }
    else if(a < 50) {
        printf("else if condition is true");
    }
    else if(a > 50) {
        printf("else if 2 condition is true");
    }
    else {printf("no condition is true");
    }
    return 0;
}