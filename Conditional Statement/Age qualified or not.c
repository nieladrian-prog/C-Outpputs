#include <stdlib.h>

int main() {
	int age;
	
	printf("Enter the age of the child: ");
	scanf("%d", &age);
	
	if (age>=4 && age<=8) {
		printf("The child is qualified for the vaccination drive.\n");
	} else {
		printf("The child is not qualified for the vaccination drive.\n");
	}
	system("pause");
	return 0;
}
