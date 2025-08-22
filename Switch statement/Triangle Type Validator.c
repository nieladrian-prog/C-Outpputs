#include <stdlib.h>

/* Write a program that takes a character type and three float values
 side1, side2, and side3 as input. It should determine and print
  the type of triangle based on the values of side1, side2, and side3 
  and the character type. Follow these rules:

If type is 'E' or 'e', check if all three sides are equal. If they are equal, print "The given sides form an Equilateral triangle." Otherwise, print "The given sides do not form an Equilateral triangle."
If type is 'I' or 'i', check if at least two sides are equal. If they are, print "The given sides form an Isosceles triangle." Otherwise, print "The given sides do not form an Isosceles triangle."
If type is 'S' or 's', check if all three sides are different. If they are, print "The given sides form a Scalene triangle." Otherwise, print "The given sides do not form a Scalene triangle."
For any other value of type, print "Invalid triangle type identifier." */

int main() {
    char type;
    float side1, side2, side3;
    
    printf("Enter the triangle type identifier (E for Equilateral, I for Isosceles, S for Scalene): ");
    scanf("%c", &type);
    
    printf("Enter the length of side 1: ");
    scanf("%f", &side1);
    
    printf("Enter the length of side 2: ");
    scanf("%f", &side2);
    
    printf("Enter the length of side 3: ");
    scanf("%f", &side3);
    
    switch (type) {
        case 'E':
        case 'e':
        if (side1==side2 && side2==side3 && side3==side1) {
            printf("The given sides form an Equilateral triangle.\n");
        } else {
            printf("The given sides do not form an Equilateral triangle.\n");
        } 
        break;
        case 'I':
        case 'i':
        if (side1==side2 || side2==side3 || side3==side1) {
            printf("The given sides form an Isosceles triangle.\n");
        } else {
            printf("The given sides do not form an Isosceles triangle.\n");
        } 
        break;
        case 'S':
        case 's':
        if (side1!=side2 && side2!=side3 && side3!=side1) {
            printf("The given sides form a Scalene triangle.\n");
        } else {
            printf("The given sides do not form a Scalene triangle.\n");
        } 
        break;
        default:
            printf("Invalid triangle type identifier.\n");
            break;
    }
    system("pause");
    return 0;
}
