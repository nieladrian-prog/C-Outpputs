#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;
    float decimal;
    float result;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    printf("Enter a float: ");
    scanf("%f", &decimal);
    
    result = num - decimal;
    
    printf("The difference is: %.2f\n", result);
    
    system("pause");
    return 0;
}
