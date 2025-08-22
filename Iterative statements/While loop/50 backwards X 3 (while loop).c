#include <stdio.h>

int main() {
	int x, dif=0;
	
	printf("Enter a number: ");
	scanf("%d", &x);
	
	dif=x-50;
	
	while(x>=dif) {
		printf("%d x 3 = %d\n", x, x * 3);
		x--;
	}
	return 0;
}
