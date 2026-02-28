#include <stdio.h>

int main()
{
    int seats = 40;
    int booking;

    while(seats > 0)
    {
        printf("Enter 1 to book seat (0 to stop): ");
        scanf("%d", &booking);

        if(booking == 0)
            break;

        seats--;

        printf("Remaining seats: %d\n", seats);
    }

    if(seats == 0)
        printf("Bus is full!\n");

    return 0;
}
