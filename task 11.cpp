#include <stdio.h>

int main()
{
    float price, total = 0;
    int choice;

    do
    {
        printf("Enter product price: ");
        scanf("%f", &price);

        total += price;

        printf("Add another product? (1=Yes, 0=No): ");
        scanf("%d", &choice);

    } while(choice == 1);

    if(total > 5000)
        total = total * 0.95;   // 5% discount

    printf("Final payable amount = %.2f", total);

    return 0;
}
