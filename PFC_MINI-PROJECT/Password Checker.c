// ARYAN GUPTA
// ERP - 10288

// PROJECT TITLE - Basic Password Strength Checker

// TOPIC NAME - Strings (char arrays) , Loops , Conditional statements , Functions

// DETAILED WALKTHROUGH ( HOW TO APPROACH THE PROBLEM ) - Input password string. Call validation function.
// Check: Minimum length , Presence of digit , Presence of uppercase letter.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int validatePassword(char password[]) {
    int length = strlen(password);
    int hasDigit = 0, hasUpper = 0;

    if (length < 8) {
        return 0;
    }
    for (int i = 0; i < length; i++) {
        if (isdigit(password[i])) {
            hasDigit = 1;
        }
        if (isupper(password[i])) {
            hasUpper = 1;
        }
    }
    if (hasDigit && hasUpper) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    char password[50];
    printf("Enter your password: ");
    scanf("%s", password);

    if (validatePassword(password)) {
        printf("Strong Password!\n");
    } else {
        printf("Weak Password. Must be at least 8 characters, contain a digit and an uppercase letter.\n");
         printf("Try Again ... Fulfill the requirements.\n");
    }
    return 0;
}

// EXPECTED OUTPUTS

// IF CORRECT : 1jan2026NewYear
// -->  Strong Password!

// IF NOT CORRECT : jan2026
// -->  Weak Password. Must be at least 8 characters, contain a digit and an uppercase letter.
// -->  Try Again ... Fulfill the requirements.