#include <stdio.h>
 
/* Ask the user to inout a number and list the series
of numbers 50 backwards. Display the result and multiply
it by 3. */ 

int main() {
	int x, dif=0;
	
	printf("Enter a number: ");
	scanf("%d", &x);
	
	dif=x-50;
	
	do{
		printf("%d x 3 = %d\n", x, x * 3);
		x--;
	} while(x>=dif); 
		
	return 0;
}
