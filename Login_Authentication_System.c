#include <stdio.h>
#include <string.h>

int main() {
    char username[50];
    char password[50];

    char correctUsername[] = "admin";
    char correctPassword[] = "cyber123";

    int attempts = 3;

    while (attempts > 0) {
        printf("\nLogin System\n");

        printf("Enter Username: ");
        scanf("%s", username);

        printf("Enter Password: ");
        scanf("%s", password);

        if (strcmp(username, correctUsername) == 0 &&
            strcmp(password, correctPassword) == 0) {

            printf("\nLogin Successful!\n");
            return 0;
        } else {
            attempts--;
            printf("\nInvalid Username or Password!\n");
            printf("Attempts Left: %d\n", attempts);
        }
    }

    printf("\nAccess Denied! Too many failed attempts.\n");

    return 0;
}