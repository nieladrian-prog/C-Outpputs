#include <stdlib.h>

int main() {
	char let;
	
	printf("Press 'Y' to proceed the program execution: ");
	scanf(" %c", &let);
	
	if (let=='Y' || let=='y') {
		printf("Proceed the program execution\n");
	} else {
		printf("Terminate the program\n");
	}
	system("pause");
	return 0;
}
