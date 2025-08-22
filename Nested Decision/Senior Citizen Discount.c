#include <stdlib.h>

/* Write a program that takes two inputs: an int age and a float income. 
It should determine whether a person is eligible for a senior citizen 
discount based on the following rules and print the corresponding 
eligibility message:

If age is greater than or equal to 60 and income is less than 10000, 
print "Eligible for senior citizen discount"

If age is greater than or equal to 60 but income is 10000 or more, 
print "Not eligible for senior citizen discount"

If age is less than 60, print "Not eligible for senior citizen discount" */


int main() {
    int age;
    float income;
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your income: $");
    scanf("%f", &income);
    
    if (age >= 60) {
        if (income < 10000) {
            printf("Eligible for senior citizen discount\n");
        } else {
            printf("Not eligible for senior citizen discount\n");
        }
    } else {
        printf("Not eligible for senior citizen discount\n");
    }
    system("pause");
    return 0;
}
