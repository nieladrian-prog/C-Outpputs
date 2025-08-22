#include <stdio.h>
#include <stdlib.h>

int main() {
	int y=0, x=1;
	int even=0;
	int odd=0;
	
	while (x!=0) {
		printf("Enter a number: ");
		scanf("%d", &x);
		y=y+x;
		if(x%2==0 && x!=0){
		    even++;
		} else if (x%2!=0 && x!=0) {
		    odd++;
		}
	}
	printf("Result: %d\n", y);
	printf("Even numbers: %d\n", even);
	printf("Odd numbers: %d\n", odd);
	system("pause");
	return 0;
}
