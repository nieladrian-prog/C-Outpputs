#include <stdlib.h>
#include <math.h>

/* Write a program that takes an integer num as input 
and does the following checks:

If num is a perfect square (i.e., the square of an integer) and a perfect cube 
(i.e., the cube of an integer),print "Perfect in every way"
If num is a perfect cube and divisible by 2, print "Perfect in even cubes"
If num is a perfect cube and not divisible by 2, print "Perfect in an odd way"
If it does not conform to any of the conditions, print "Nothing special" */

int main() {
    int num;
    int square, cube;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    square=sqrt(num);
    cube=round(cbrt(num));
    
    int perfectSq = square * square == num;
    int perfectCu = cube * cube * cube == num;
    
    if (perfectSq && perfectCu) {
        printf("Perfect in every way\n");
    } else if (perfectCu && num % 2 == 0) {
        printf("Perfect in even cubes\n");
    } else if (perfectCu && num % 2 != 0) {
        printf("Perfect in an odd way\n");
    } else {
        printf("Nothing special\n");
    }
    system("pause");
    return 0;
}
