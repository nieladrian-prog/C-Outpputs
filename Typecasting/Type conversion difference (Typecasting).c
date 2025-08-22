#include <stdio.h>
#include <stdlib.h>

int main() {
    int a;
    float deci;
    float result;
    
    printf("Enter an integer: ");
    scanf("%d", &a);
    
    printf("Enter a float: ");
    scanf("%f", &deci);
    
    result = a - deci;
    
    printf("The difference is: %.2f\n", result);
    
    system("pause");
    return 0;
}

/* Write a program that takes two numbers (one integer and one float) 
and take their difference after converting the integer to a float.
 Finally, print the result in format "The difference is: {result}". */
