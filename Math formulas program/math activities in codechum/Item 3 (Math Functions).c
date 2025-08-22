#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
	double base;
	double exponent;
	double result;
	
	printf("Enter the base: ");
	scanf("%lf", &base);
	
	printf("Enter the exponent: ");
	scanf("%lf", &exponent);
	
	result=pow(base,exponent);
	
	printf("Result: %.2lf\n", result);
	
	system("pause");
	return 0;
	
}

/* Create a program that asks the user to enter 2 numbers. Use the predefined
math functions to calculate and print the result resulting of raising the base 
to the power of the exponent */
