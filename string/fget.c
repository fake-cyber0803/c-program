#include <stdio.h>
#include <string.h>

int main()
{
    char name[11];
    printf("enter the string : ");
    fgets(name, 12, stdin);

    printf("the given string is : %s \n ", name);

    return 0;
}