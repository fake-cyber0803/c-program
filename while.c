#include <stdio.h>

int main()
{
    int marks[] = {10, 20, 30, 40, 50, 40, 20, 30, 30, 40, 50, 10, 30, 40, 20};
    int frequency = 0;
    for (int a = 0; a < 15; a++)
    {
        for (int i = 0; i < 15; i++)
        {
            for (int j = 0; j < 15; j++)
            {
                if (marks[i] == marks[j])
                {
                    frequency++;
                }
            }
            printf("%d ,  ", marks[i]);
        }

        printf(" their frequency is %d \n ", frequency);
        frequency = 0;
    }
    return 0;
}