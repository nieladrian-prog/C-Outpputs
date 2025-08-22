#include <stdio.h>

int main() {
    float a = 3.14;
    int b = (int) a; /* this is the syntax for explicit typecasting
    (desiredtype) varname */
    
    int c = 54;
    double d = (double) c;
    
    printf("Example of explicit typecasting:\n");
    printf("From float to int: %d\n", b);
    printf("From int to double with 7 decimal places: %.7lf\n", d);
    
    system("pause");
    return 0;
}
