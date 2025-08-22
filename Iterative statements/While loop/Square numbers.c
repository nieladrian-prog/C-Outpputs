#include <stdio.h>
#include <math.h>

/* Write a program that takes an integer number.
Use a while loop to print the square of numbers 
from 1 to the inputted number. Each square should
 be printed on a separate line. */

int main() {
    int number, i=1, squared;
    
    
    printf("Enter a number: ");
    scanf("%d", &number);
    
    while (i<=number) {
        squared=i*i;
        printf("%d\n", squared);
        i++;
    }
    return 0;
}
