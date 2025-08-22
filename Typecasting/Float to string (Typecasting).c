#include <stdio.h>
#include <stdlib.h>

int main() {
    int a;
    float b;
    
    printf("Enter a string containing a float: ");
    scanf("%f", &b);
    
    float result = a + b;
    
    printf("Floating-point number: %.2f\n", b);
    
    system("pause");
    return 0;
}
/* Write a program that takes a string containing a float as parameter and converts
 it into a floating-point number. Finally, print the result in format 
 "Floating-point number: {result}". */
