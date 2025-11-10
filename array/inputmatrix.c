#include <stdio.h>

int main()
{
    int twodimen[4][3];
    int i = 0, j = 0;
    for (int i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("enter the value of twodimen[%d][%d] \n", i, j);
            scanf("%d", twodimen[i][j]);
        }
    }

    for (i = 0; i < 4; i++)
    {
        printf("[");
        for (j = 0; j < 3; j++)
        {
            printf(" %d ", twodimen[i][j]);
            if (j == 2)
            {
                printf("] \n");
            }
        }
    }
    return 0;
}