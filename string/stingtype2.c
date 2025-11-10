#include <stdio.h>

int main()
{
    char ch[10] = {'a', 'y', 'u', 's', 'h', '\0'};
    printf("traversing of string : %s \n ", ch);
    for (int i = 0; i < 5; i++)
    {
        if (ch[i] != ' ')
        {
            printf("the index of character %c is : %d \n ", ch[i], i);
        }
        continue;
    }
    return 0;
}