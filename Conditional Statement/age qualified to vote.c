#include <stdlib.h>

int main() {
	int age;
	
	printf("Enter your age: ");
	scanf(" %d", &age);
	
	if (age>=15 && age<=17) {
		printf("You are qualified to vote for the SK election\n");
	} else if (age>=18 && age<=30) {
		printf("You are qualified to vote for SK and National Election\n");
	} else if (age>30 && age<=99) {
		printf("You are qualified to vote for National Election\n");
	} else if (age>=100) {
		printf("You can't vote, you are DEAD\n");
	} else {
		printf("You are not qualified to vote\n");
	} 
	
	system("pause");
	return 0;
}
