#include <stdio.h>

int main()
{
    char ch[10] = "Ayush";
    printf("traversing of string : %s \n ", ch);
    for (int i = 0; i < 10; i++)
    {
        printf("the index of character %c is : %d\n", ch[i], i);
    }
    return 0;
}