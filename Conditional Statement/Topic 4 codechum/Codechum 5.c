#include <stdlib.h>
#include <math.h>

int main() {
	int year;
	
	printf("Enter the year: ");
	scanf("%d", &year);
	
	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
			printf("Year is a leap year\n");
		}
	system("pause");
	return 0;
}
