#include<stdio.h>

int main(){
    int r = 6 , h=8;  
    printf("the area of the cylinder with radius %d is %d" , r , 3.14*r*r*h);
    printf("the area of the cylinder with radius %d and height %d is %f" , r , h, 3.14*r*r*h);
    return 0;
}