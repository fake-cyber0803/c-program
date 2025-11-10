#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], prod[2][2];
    int i, j, k;

    printf("Enter elements of A 3x3 matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("a [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of B 3x3 matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("b [%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            prod[i][j] = 0;
            {
                prod[i][j] = a[i][j] * b[i][j];
            }
        }
    }

    printf("product of A and B is:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", prod[i][j]);
            if (j == 1)
            {
                printf("\n");
            }
        }
    }
    printf("\n");

    return 0;
}