#include <stdio.h>

/* Find the highest number inputted by the 
user and display the count where the inputted 
highest number is located. */

int main() {
	int n, loc=0, x=1, high=0;
	
	for (x=1;x<=10;x++) {
		printf("Enter %d number: ",x);
		scanf("%d", &n);
		if (n>high) {
		high=n;
		loc=x;	
		} 
	}
	printf("Highest: %d, located at count: %d\n", high, loc);
	
	return 0;
}
