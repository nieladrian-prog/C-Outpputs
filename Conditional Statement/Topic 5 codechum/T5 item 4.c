#include <stdlib.h>
#include <math.h>

int main() {
	int birthyear;
	int currentyear;
	int age;
	int squared;
	
	printf("Enter your birth year: ");
	scanf("%d", &birthyear);
	
	printf("Enter your current year: ");
	scanf("%d", &currentyear);
	
	age=currentyear-birthyear;
	squared=sqrt(age);
	
	if (squared * squared == age) {
		printf("Your age is a perfect square.\n");
	} else {
		printf("Your age is not a perfect square.\n");
	}
	
	system("pause");
	return 0;
}
