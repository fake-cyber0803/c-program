#include <stdio.h>

int main()
{
    char value;
    int n = 15;
    int pos[100];
    int neg[100];
    int zero[100];
    int marks[] = {-5, 1, -4, 2, -3, 3, -2, 4, -1, 9, 0, 2, 0, 4, 5};
    printf("Positive numbers ; ");
    for (int i = 0; i < n; i++)
    {
        if (marks[i] > 0)
        {

            printf("%d , ", marks[i]);
        }
    }
    printf("\n");
    printf("Negative numbers ; ");

    for (int i = 0; i < n; i++)
    {
        if (marks[i] < 0)
        {
            printf("%d , ", marks[i]);
        }
    }
    printf("\n");
    printf("Zero numbers ; ");
    for (int i = 0; i < n; i++)
    {
        if (marks[i] == 0)
        {

            printf("%d , ", marks[i]);
        }
    }
    return 0;
}