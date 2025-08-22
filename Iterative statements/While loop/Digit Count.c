#include <stdio.h>

/* Write a program that takes an integer number.
Use a while loop to count the number of digits in
 the entered number and print it. */

int main() {
    int number, digits;
    
    printf("Enter a positive integer: ");
    scanf(" %d", &number);
    
    while (number!=0) {
        number/=10;
        digits++;
    }
    printf("Number of digits: %d", digits);
    return 0;
}
