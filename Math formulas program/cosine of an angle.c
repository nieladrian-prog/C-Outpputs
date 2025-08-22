#include <stdlib.h>
#include <math.h>

int main()
{
	double angle;
	const double pi=3.14;
	double result;
	
	printf("Enter the angle: ");
	scanf("%lf", &angle);
	
	angle=angle*(pi/180.0);
	result=cos(angle);
	
	printf("The cosine of the angle is: %.2lf\n", result);
	
	system("pause");
	return 0;
}
