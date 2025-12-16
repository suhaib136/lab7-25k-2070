#include <stdio.h>

int main()
{
    int strength[6];
    int invigilators[6];
    int totalStudents = 0, totalInvigilators = 0;
    int chief = 0;

    printf("Enter number of students in each sections:\n");
    for (int i = 0; i < 6; i++)
    {
        printf("Section %d: ", i + 1);
        scanf("%d", &strength[i]);
    }

    for (int i = 0; i < 6; i++)
    {
        if (strength[i] <= 30)
            invigilators[i] = 1;
        else
        {
            if (strength[i] <= 60)
                invigilators[i] = 2;
            else
                invigilators[i] = 3;
        }

        totalStudents += strength[i];
        totalInvigilators += invigilators[i];
    }

    if (totalStudents > 300)
    {
        chief = 1;
        totalInvigilators += 1;
    }

    printf("\nSection\tStudents\tInvigilators\n");
    for (int i = 0; i < 6; i++)
        printf("%d\t%d\t\t%d\n", i + 1, strength[i], invigilators[i]);

    printf("\nTotal Students: %d\n", totalStudents);
    printf("Total Invigilators: %d\n", totalInvigilators);
    if (chief == 1)
        printf("Chief Invigilator Assigneded :yes",);
    else
        printf("Chief Invigilator Assigned: No\n");

    return 0;
}