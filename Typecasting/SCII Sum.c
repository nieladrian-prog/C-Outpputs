#include <stdio.h>
#include <stdlib.h>

int main() {
    char a, b;
    int sum;
    
    printf("Enter first character: ");
    scanf(" %c", &a);
    
    printf("Enter second character: ");
    scanf(" %c", &b);
    
    sum = a + b;
    
    printf("Sum: %d\n", sum);
    
    system("pause");
    return 0;
}

/* Write a program that takes two characters. 
Add their integer equivalents and print the sum 
after in format "Sum: {result}". */
