#include <stdio.h>
#include <stdlib.h>

int main() {
    char a, b;
    
    printf("Enter character 1: ");
    scanf(" %c", &a);
    
    printf("Enter character 2: ");
    scanf(" %c", &b);
    
    char lesser = (a < b)? a:b;
    
    printf("The lesser character is: %c\n", lesser);
    
    system("pause");
    return 0;
}
/* Write a program that asks for two character inputs. 
Get which character is lesser and print the result in format 
"The lesser character is: {result}". */
