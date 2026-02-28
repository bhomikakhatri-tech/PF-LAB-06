#include <stdio.h>

int main()
{
    int N, i;
    int total = 0;

    printf("Enter number of boxes: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++)
    {
        total = total + i;
    }

    printf("Total decorative items = %d", total);

    return 0;
}
