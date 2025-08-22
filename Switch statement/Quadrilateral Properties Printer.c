#include <stdio.h>

/* Write a program that takes a character quadrilateralType as input 
and prints the properties of the corresponding quadrilateral type. 
Follow these rules:

If quadrilateralType is 'S' or 's', print the properties of a Square:
"Properties of a Square:"
" - All sides are equal"
" - All angles are 90 degrees"
If quadrilateralType is 'R' or 'r', print the properties of a Rectangle:
"Properties of a Rectangle:"
" - Opposite sides are equal"
" - All angles are 90 degrees"
If quadrilateralType is 'P' or 'p', print the properties of a Parallelogram:
"Properties of a Parallelogram:"
" - Opposite sides are parallel"
" - Opposite angles are equal"
If quadrilateralType is 'T' or 't', print the properties of a Trapezoid:
"Properties of a Trapezoid:"
" - One pair of opposite sides are parallel"
" - Adjacent angles are supplementary"
For any other value of quadrilateralType, print "Invalid Quadrilateral type." */

int main() {
    char quadrilateraltype;
    
    printf("Enter the Quadrilateral type (S for Square, R for Rectangle, P for Parallelogram, T for Trapezoid): ");
    scanf("%c", &quadrilateraltype);
    
    switch (quadrilateraltype) {
        case 'S':
        case 's':
            printf("Properties of a Square:\n - All sides are equal\n - All angles are 90 degrees\n");
            break;
        case 'R':
        case 'r':
            printf("Properties of a Rectangle:\n - Opposite sides are equal\n - All angles are 90 degrees\n");
            break;
        case 'P':
        case 'p':
            printf("Properties of a Parallelogram:\n - Opposite sides are parallel\n - Opposite angles are equal\n");
            break;
        case 'T':
        case 't':
            printf("Properties of a Trapezoid:\n - One pair of opposite sides are parallel\n - Adjacent angles are supplementary\n");
            break;
        default: 
            printf("Invalid Quadrilateral type.\n");
    }
    return 0;
}
