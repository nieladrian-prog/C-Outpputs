#include <stdlib.h>
#include <math.h>

int main()
{
	double area;
	double exponent = 2;
	const double pi = 3.14;
	double radius;
	
	printf("Enter the radius: ");
	scanf("%lf", &radius);
	
	radius=pow(radius,exponent);
	area=pi*radius;
	
	printf("The are of the circle is: %.2lf\n", area);
	
	system("pause");
	return 0;
}
