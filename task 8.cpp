#include <stdio.h>

int main()
{
    int guess;

    printf("Guess the number: ");
    scanf("%d", &guess);

    while(guess != 7)
    {
        if(guess > 7)
            printf("Too High\n");
        else
            printf("Too Low\n");

        printf("Try again: ");
        scanf("%d", &guess);
    }

    printf("Correct!\n");

    return 0;
}
