#include <stdio.h>

/* Write a program that takes an integer input
from the user and calculates the sum of its 
digits using a while loop. The program should
 output the result to the user. */

int main() {
    int num, sum, count;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    while (num!=0) {
        sum+=num%10;
        num/=10;
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}
