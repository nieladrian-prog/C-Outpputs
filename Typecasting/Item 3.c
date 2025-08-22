#include <stdio.h>
#include <stdlib.h>

int main() {
    char char1;
    char char2;
    int sum;
    
    printf("Enter first character: ");
    scanf(" %c", &char1);
    
    printf("Enter second character: ");
    scanf(" %c", &char2);
    
    int b = (int)char2;
    int a = (int)char1;
    sum = a + b;
    
    printf("Sum: %d\n", sum);
    
    system("pause");
    return 0;
}
