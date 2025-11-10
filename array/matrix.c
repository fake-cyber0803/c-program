#include <stdio.h>

int main()
{
    int twodimen[4][3];
    int array[4][3] = {{1, 2, 3}, {2, 3, 4}, {3, 4, 5}, {4, 5, 6}};
    int i = 0, j = 0;
    for (i = 0; i < 4; i++)
    {
        printf("[");
        for (j = 0; j < 3; j++)
        {
            printf(" %d ", array[i][j]);
            if (j == 2)
            {
                printf("] \n");
            }
        }
    }
    return 0;
}