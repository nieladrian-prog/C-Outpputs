#include <stdio.h>
#include <stdlib.h>

int main() {
    char section = 'A'; // for char data type, use single quote
    char program[] = "BSCS"; // for chars, use double quote. Notice the brackets for chars 
    int age = 19; // for int 
    float grade = 5.456; // for float
    double weight = 50.34678; // for double
    
    printf("You belong to section %c\n", section); // use the specifier %c for char data type
    printf("Your program: %s\n", program); // use %s for chars 
    printf("Age: %d\n", age); // use %d for int
    printf("Your Grade: %.2f\n", grade); /* use %f for float. The .2 means the decimal
	places you wanted to display (auto round off) */
    printf("You have a weight of %.2lf\n", weight); // use %lf for double 
    
    system("pause");
    return 0;
}





