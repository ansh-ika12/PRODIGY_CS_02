#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int length = 0;

    printf("Enter your password: ");
    scanf("%s", password);

    length = strlen(password);

    for (int i = 0; i < length; i++) {
        if (isupper(password[i])) hasUpper = 1;
        else if (islower(password[i])) hasLower = 1;
        else if (isdigit(password[i])) hasDigit = 1;
        else hasSpecial = 1;
    }

    printf("\nPassword Analysis:\n");

    if (length >= 8)
        printf("Minimum length met\n");
    else
        printf("Password is too short (minimum 8 characters required)\n");

    if (hasUpper)
        printf("Contains uppercase letter\n");
    else
        printf("No uppercase letter found\n");

    if (hasLower)
        printf("Contains lowercase letter\n");
    else
        printf("No lowercase letter found\n");

    if (hasDigit)
        printf("Contains digit\n");
    else
        printf("No digit found\n");

    if (hasSpecial)
        printf("Contains special character\n");
    else
        printf("No special character found\n");

    // Password Strength
    int score = hasUpper + hasLower + hasDigit + hasSpecial + (length >= 8);
    printf("\nPassword Strength: ");
    if (score >= 5)
        printf("Strong\n");
    else if (score >= 3)
        printf("Moderate\n");
    else
        printf("Weak\n");

    return 0;
}
