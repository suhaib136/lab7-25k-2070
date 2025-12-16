#include <stdio.h>
int main()
{
    int ward[7];
    printf(" enter the occupancy of the ward :");
    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &ward[i]);
    }
    for (int i = 0; i < 7; i++)
    {
        if (ward[i] >= 6 && ward[i] <= 10)
        {
            printf("\nward number %d is stable",i+1);
        }
        else if (ward[i] > 10)
        {
             
            printf("\n ward number %d is over crowded and need administrative review",i+1);
        }
        else if (ward[i] < 6)
        {
            printf("\n ward number %d is under utilized and need administrative review",i+1);
           
        }
    }

    return 0;
}