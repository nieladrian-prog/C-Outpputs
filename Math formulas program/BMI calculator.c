#include <stdio.h>
#include <stdlib.h>

int main() {
    float weight, height, result;
    
    printf("Welcome! This system calculates your Body Mass Index or BMI\n");
    
    printf("\nEnter your weight in kilograms: ");
    scanf("%f", &weight);
    
    printf("Enter your height in meters: ");
    scanf("%f", &height);
    
    result = weight / (height * height);
    
    printf("Your BMI is %.2f\n", result);
    
    if (result <= 18.4) {
        printf("Status: You are Underweight\n");
    } else if (result >= 18.5 && result <= 24.9) {
        printf("Status: You are Normal\n");
    } else if (result >= 25.0 && result <= 39.9) {
        printf("Status: You are Overweight\n");
    } else if (result >= 40.0) {
        printf("Status: You are Obese\n");
    } else {
        printf("Invalid input\n");
    }
    
    system("pause");
    return 0;
}

