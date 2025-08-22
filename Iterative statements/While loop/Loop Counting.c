#include <stdio.h>

/* Write a program that takes an integer n.
Use a while loop to count from 1 to n (inclusive), 
and print each number on a new line. */

int main() {
    int n, i=1;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    while (i<=n) {
        printf("%d \n", i);
         i++;
    }
    return 0;
}
