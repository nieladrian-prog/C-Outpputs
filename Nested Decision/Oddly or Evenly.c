#include <stdlib.h>
  
/* Write a program that takes an integer input, number. 
It should check the number according to the following rules 
and print the corresponding message:

If the number is odd, it should print "Odd number"
If the number is odd and divisible by 3, it should print "Oddly divisible by 3"
If the number is even, it should print "Even number"
If the number is even and divisible by 4, it should print "Evenly divisible by 4" */
  
int main() {
    int number;
    
    printf("Enter an integer: ");
    scanf("%d", &number);
    
    if (number % 2 != 0 && number % 3 == 0) {
        printf("Oddly divisible by 3\n");
    } else if (number % 2 != 0) {
        printf("Odd number\n");
    } 
    
    if (number % 2 == 0 && number % 4 == 0) {
        printf("Evenly divisible by 4\n");
    } else if (number % 2 == 0) {
        printf("Even number\n");
    }
    system("pause");
    return 0;
}
