#include <stdio.h>

int main()
{
    float price[10];
    float total = 0;

    printf("Enter the price of 10 items:\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%f", &price[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        if (price[i] < 1000)
        {
            price[i] = price[i] - (price[i] * 0.05);
        }
        else if (price[i] <= 5000)
        {
            price[i] = price[i] - (price[i] * 0.10);
        }
        else
        {
            price[i] = price[i] - (price[i] * 0.15);
        }
        total += price[i];
    }

    printf("\n------- ITEM DETAILS -------\n");
    for (int i = 0; i < 10; i++)
    {
        printf("Item %d final price: %.2f\n", i + 1, price[i]);
    }

    printf("\nTotal amount: %.2f\n", total);

    if (total > 25000)
    {
        printf("Gold voucher received!\n");
    }
    else
    {
        printf("No voucher awarded.\n");
    }

    return 0;
}