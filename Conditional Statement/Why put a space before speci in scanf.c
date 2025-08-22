#include <stdio.h>

int main() {
    int num;
    char code;

    printf("Enter a number: ");
    scanf("%d", &num);  // Input a number

    // Using scanf without a space before %c
    printf("Enter a character (without space before %%c): ");
    scanf("%c", &code);  // This will capture the leftover newline from the previous input
    printf("Character entered (without space): '%c'\n", code);  // It will likely print the newline character

    // Using scanf with a space before %c
    printf("Enter a character (with space before %%c): ");
    scanf(" %c", &code);  // This will wait for the next non-whitespace character
    printf("Character entered (with space): '%c'\n", code);  // It will correctly capture the character

    return 0;
}

