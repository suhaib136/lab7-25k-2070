#include <stdio.h>

int main()
{
    int status[15];
    int delay[15];
    int fine;
    int tfine = 0;

    
    printf("Enter payment status for 15 students (0 = not paid, 1 = paid):\n");
    for (int i = 0; i < 15; i++)
    {
        printf("Student %d status: ", i + 1);
        scanf("%d", &status[i]);
    }

    
    printf("\nEnter delay (in months) for 15 students:\n");
    for (int i = 0; i < 15; i++)
    {
        printf("Student %d delay: ", i + 1);
        scanf("%d", &delay[i]);
    }

    
    
    printf("Student\tStatus\tDelay\tFine\tRemark\n");
   

  
    for (int i = 0; i < 15; i++)
    {
        fine = 0; 

        if (status[i] == 0 && delay[i] == 1)
        {
            fine = 500;
        }
        else if (status[i] == 0 && delay[i] > 1)
        {
            fine = 1000;
        }
        else
        {
            fine = 0; 
        }

        tfine += fine; 

        
        printf("%d\t%s\t%d\t%d\t%s\n", 
               i + 1,
               status[i] == 1 ? "Paid" : "NotPaid",
               delay[i],
               fine,
               status[i] == 1 ? "Cleared" : "Defaulter");
    }

    printf("---------------------------------------------\n");
    printf("Total Fine Collected: Rs. %d\n", tfine);

    return 0;
}