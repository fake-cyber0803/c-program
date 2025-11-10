#include <stdio.h>
int main()
{
    int a = 1;
    printf("%d", sizeof(a = a + 5));
    printf("%d", a);
}