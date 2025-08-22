#include <stdlib.h>
#include <math.h>

int main()
{
	double volume;
	double exponent = 3;
	const double pi = 3.141592654;
	double fraction= 1.333333333333333;
	double radius;
	
	printf("Enter the radius: ");
	scanf("%lf", &radius);
	
	radius=pow(radius,exponent);
	volume=fraction*pi*radius;
	
	printf("The volume of the sphere is: %.6lf\n", volume);
	
	system("pause");
	return 0;
}
