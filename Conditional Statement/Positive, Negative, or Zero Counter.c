#include <stdlib.h>

/* Write a program that takes five integers as input and 
counts the number of positive, negative, and zero values among them.
Print their respective counts afterwards. */

int main() {
    int num1, num2, num3, num4, num5;
    int positivecount = 0, negativecount = 0, zerocount = 0;
    
        printf("Enter first integer: ");
        scanf("%d", &num1);
    
        printf("Enter second integer: ");
        scanf("%d", &num2);
    
        printf("Enter third integer: ");
        scanf("%d", &num3);
    
        printf("Enter fourth integer: ");
        scanf("%d", &num4);
    
        printf("Enter fifth integer: ");
        scanf("%d", &num5);
        
        if (num1 > 0) positivecount++;
        else if (num1 < 0) negativecount++;
        else zerocount++;
        
        if (num2 > 0) positivecount++;
        else if (num2 < 0) negativecount++;
        else zerocount++;
        
        if (num3 > 0) positivecount++;
        else if (num3 < 0) negativecount++;
        else zerocount++;
        
        if (num4 > 0) positivecount++;
        else if (num4 < 0) negativecount++;
        else zerocount++;
        
        if (num5 > 0) positivecount++;
        else if (num5 < 0) negativecount++;
        else zerocount++;
        
    printf("Positive count: %d\n", positivecount);
    printf("Negative count: %d\n", negativecount);
    printf("Zero count: %d\n", zerocount);
    
    system("pause");
    return 0;
}
