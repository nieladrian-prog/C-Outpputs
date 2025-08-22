#include <stdlib.h>

int main() {
	char let;
	
	printf("Enter a letter: ");
	scanf(" %c", &let);
	
	if (let=='a' || let=='A' || let=='e' || let=='E' || let=='i' || let=='I' let=='o' || let=='O' let=='u' || let=='U') {
		printf("The letter is a vowel\n");
	} else {
		printf("The letter is a consonant\n");
	}
	
	system("pause");
	return 0;
}
