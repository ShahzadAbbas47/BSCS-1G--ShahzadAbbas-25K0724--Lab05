#include <stdio.h>

int main() {
    char username[20], password[20];

    printf("Enter username: ");
    scanf("%s", username);

    if (username[0] == 'a' && username[1] == 'd' && username[2] == 'm' && username[3] == 'i' && username[4] == 'n' && username[5] == '\0') {
        printf("Enter password: ");
        scanf("%s", password);

        if (password[0] == '1' && password[1] == '2' && password[2] == '3' && password[3] == '4' && password[4] == '\0') {
            printf("Login Successful\n");
        }
        else {
            printf("Incorrect password\n");
        }
    }
    else {
        printf("Username not found\n");
    }

    return 0;
}

