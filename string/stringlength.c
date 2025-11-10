#include <stdio.h>

int main()
{
    int count = 0;
    char ch[] = "Ayush";
    char temp = ch[count];
    printf("the length of string : %s is ", ch);
    while (temp != '\0')
    {
        temp = ch[count];
        count++;
    }
    int length = count - 1;
    printf("%d", length);
    return 0;
}