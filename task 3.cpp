#include <stdio.h>

int main() {
    int password;
    const int CORRECT = 1234;

    do {
        printf("Enter password: ");
        scanf("%d", &password);
        if (password != CORRECT) {
            printf("Wrong password. Try again.\n");
        }
    } while (password != CORRECT);

    printf("Access Granted!\n");
    return 0;
}
