#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], sum[3][3], diff[3][3], prod[3][3], transpose[3][3];
    int i, j, k;

    printf("Enter elements of A 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("a [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of B 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("b [%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
            }
        }
    }
    printf("sum of A and B is:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", sum[i][j]);
            if (j == 2)
            {
                printf("\n");
            }
        }
    }
    printf("\n");

    return 0;
}