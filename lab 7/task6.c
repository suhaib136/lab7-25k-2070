#include <stdio.h>

int main()
{
    int posts[10];
    int maxPosts = 0, maxDay = 0;
    float total = 0, average;
    int streakFound = 0;

    printf("Enter number of posts for 10 days:\n");
    for (int i = 0; i < 10; i++)
    {
        printf("Day %d: ", i + 1);
        scanf("%d", &posts[i]);
        total += posts[i];
    }

    maxPosts = posts[0];
    for (int i = 1; i < 10; i++)
    {
        if (posts[i] > maxPosts)
        {
            maxPosts = posts[i];
            maxDay = i;
        }
    }

    average = total / 10;

    for (int i = 0; i < 8; i++)
    {
        if (posts[i] < posts[i + 1] && posts[i + 1] < posts[i + 2])
        {
            streakFound = 1;
            break;
        }
    }

    printf("\n--- Weekly Activity Summary ---\n");
    printf("Day with highest activity: Day %d (%d posts)\n", maxDay + 1, maxPosts);
    printf("Average daily activity: %.2f posts\n", average);
    if (streakFound)
        printf("Streak detected: Yes (3 consecutive increasing days)\n");
    else
        printf("Streak detected: No\n");

    return 0;
}
