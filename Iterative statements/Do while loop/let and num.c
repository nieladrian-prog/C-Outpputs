#include <stdio.h>

int main() {
	char let='z';
	int num = 10;
	
	do {	
		printf("%d-%c, ", num, let);
		num+=10;
		let--;
	} while (num <= 100 && let>='q');
	
			
	return 0;
}
