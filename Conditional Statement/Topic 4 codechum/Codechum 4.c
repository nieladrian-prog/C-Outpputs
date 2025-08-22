#include <stdlib.h>
#include <ctype.h>

int main() {
	char input;
	int a;
	
	printf("Enter a character: ");
	scanf(" %c", &input);
	
	a=isalnum(input);
	
	if (!input==a) {
		printf("Character is a special character\n");
	}
	system("pause");
	return 0;
}
