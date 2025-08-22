#include <stdlib.h>

/* Write a program that simulates a game difficulty selection.
It accepts a string input ('Easy', 'Medium', 'Hard') representing the difficulty level.
Use a switch statement to print the corresponding message or challenge description. */

int main() {
    char input[20];
    
    printf("Enter the difficulty level (Easy, Medium, Hard): ");
    scanf("%s", input);
    
    switch (input[0]) {
        case 'E':
            printf("Message: You selected Easy difficulty. Enjoy the game!\n");
            break;
        case'M':
            printf("Message: You selected Medium difficulty. Get ready for a challenge!\n");
            break;
        case 'H':
            printf("Message: You selected Hard difficulty. Brace yourself for a tough gameplay!\n");
            break;
        default:
            printf("Invalid difficulty level.\n");
            break;
    }
    system("pause");
    return 0;
}
