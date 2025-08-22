#include <stdio.h>

int main() {
	char let = 'A';
	int count=0;
	
	do {
		printf("%c, ", let);
		count++;
		let++;
	} while (let<='Z');
	
	printf("\nTotal letters of Alphabet: %d\n", count);
	return 0;
}

