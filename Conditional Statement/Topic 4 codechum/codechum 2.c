#include <stdlib.h>

int main() {
	int num1, num2, num3;
	
	printf("Enter x: ");
	scanf("%d", &num1);
	
	printf("Enter y: ");
	scanf("%d", &num2);
	
	printf("Enter z: ");
	scanf("%d", &num3);
	
	if (num1==num2 && num1==num3 && num2==num1 && num2==num3 && num3==num1 && num3==num2) {
		printf("Triangle is equilateral\n");
	}
	
	system("pause");
	return 0;
}
