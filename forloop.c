#include<stdio.h>

int main(){
    int i;
    for(i = 2; i <10; i+=2 )
    {
        if (i ==5 )
        { 
            continue;
        }
        printf("%d\n ", i);
    }
    return 0;
}