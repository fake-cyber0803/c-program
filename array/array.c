#include <stdio.h>

int main()
{
    int marks[] = {20, 30, 40, 50, 60};

    for (int i = 0; i < 5; i++)
    {
        printf(" %d \n", marks[i]);
        if (marks[i] == 40)
        {
            break;
        }
    }
    return 0;
}