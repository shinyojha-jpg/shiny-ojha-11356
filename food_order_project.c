#include <stdio.h>

// Function to calculate total bill
int calculateBill(int price[], int qty[], int size)
{
    int total = 0;
    for(int i = 0; i < size; i++)
    {
        total = total + (price[i] * qty[i]);
    }
    return total;
}

int main()
{
    int price[4] = {120, 80, 100, 60};
    int quantity[4];
    int i, totalAmount;

    printf("---- Online Food Order Menu ----\n");
    printf("1. Pizza     - Rs.120\n");
    printf("2. Burger    - Rs.80\n");
    printf("3. Pasta     - Rs.100\n");
    printf("4. Sandwich  - Rs.60\n");

    // Taking order quantity
    for(i = 0; i < 4; i++)
    {
        printf("Enter quantity for item %d: ", i + 1);
        scanf("%d", &quantity[i]);
    }

    // Calculatation of bill
    totalAmount = calculateBill(price, quantity, 4);

    printf("\nTotal Bill Amount = Rs.%d\n", totalAmount);
    printf("Thank you for ordering!\n");

    return 0;
}
