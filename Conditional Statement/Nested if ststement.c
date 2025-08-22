#include <stdlib.h>

int main() {
	int age;
	char gender;
	
	printf("Enter your age: ");
	scanf(" %d", &age);
	
	printf("Enter your gender (M or F): ");
	scanf(" %c", &gender);
	
	if (age>=18) {
		if (gender=='M') {
			printf("You are a Male adult\n");
		} if (gender=='F') {
			printf("You are a Female adult\n");
		}
	} else if (age>=13 || age<=19) {
		} else if (gender=='M') {
			printf("You are a Male teenager\n");
		} else if (gender=='F') {
			printf("You are a Female teenager\n");
		} else if (age<18) 
	{	else if (gender=='M') {
			printf("You are a young boy\n");
		} else if (gender=='F') {
			printf("You are a young girl\n");
		}
	}
	system("pause");
	return 0;
}
