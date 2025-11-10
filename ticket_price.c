#include <stdio.h>

int main()
{
    int distance;
    int fare = 0;

    printf("Enter distance in km: ");
    scanf("%d", &distance);

    if (distance > 0)
    {
        if (distance <= 5)
        {
            fare = distance * 10;
        }
        else
        {
            fare = 5 * 10;
            if (distance <= 15)
            {
                fare += (distance - 5) * 8;
            }
            else
            {
                fare += 10 * 8;
                fare += (distance - 15) * 5;
            }
        }

        if (fare > 300)
        {
            fare = fare - (fare * 0.10);
        }

        printf("Total fare = Rs %d \n", fare);
    }
    return 0;
}
