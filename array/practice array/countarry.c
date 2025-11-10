#include <stdio.h>

int main()
{
    int marks[] = {0, 20, 30, 40, 50, 60};
    int count = 0;

    for (int i = 0; i < 5; i++)
    {
        if (marks[i] == 0)
        {
            printf(" %d \n", marks[i]);
            count++;
        }
    }
    printf(" \n the no. of element are  %d", count);

    return 0;
}