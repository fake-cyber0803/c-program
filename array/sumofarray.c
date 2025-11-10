#include <stdio.h>

int main()
{
    int marks[] = {20, 30, 40, 50, 60};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        printf(" %d \n", marks[i]);
        sum = sum + marks[i];
    }
    printf(" \n the sum of element are  %d", sum);

    return 0;
}