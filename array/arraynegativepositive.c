#include <stdio.h>

int main()
{
    char value;
    printf("enter the sign to print");
    scanf("%c", value);
    int pos[100];
    int neg[100];
    int marks[] = {-5, 1, -4, 2, -3, 3, -2, 4, -1, 5};

    if (value == '+')
    {
        for (int i = 0; i < 10; i++)
        {
            if (marks[i] >= 0)
                pos[i] = marks[i];
            {
                printf(" %d \n", pos[i]);
            }
        }
    }
    else if (value == '-')
    {
        for (int i = 0; i < 10; i++)
        {
            if (marks[i] < 0)
                neg[i] = marks[i];
            {
                printf(" %d \n", neg[i]);
            }
        }
    }

    return 0;
}