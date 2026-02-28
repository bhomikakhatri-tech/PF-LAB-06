#include <stdio.h>

int main()
{
    int score;
    int distinction = 0, pass = 0, fail = 0;

    printf("Enter score (-1 to stop): ");
    scanf("%d", &score);

    while(score != -1)
    {
        if(score >= 75)
            distinction++;
        else if(score >= 50)
            pass++;
        else
            fail++;

        printf("Enter score (-1 to stop): ");
        scanf("%d", &score);
    }

    printf("\nDistinction: %d", distinction);
    printf("\nPass: %d", pass);
    printf("\nFail: %d", fail);

    return 0;
}
