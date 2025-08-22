#include <stdio.h>

int main() {
	int num, sump, sumn;
	int countp=0, countn=0;
	double ave;
	
	do{
		printf("Enter a number: ");
		scanf(" %d", &num);
		if (num>=0 && num!=0) {
			countp++;
			sump+=num;
		} else if (num<0) {
			countn++;
			sumn+=num;
			ave=sumn/countn;
		} 

	} while (num!=0);
	printf("Total number of Positive: %d\n", countp);
	printf("Total number of Negative: %d\n", countn);
	printf("Sum of all the Positive: %d\n", sump);
	printf("Average of all the negative: %.2lf\n", ave);
	
	return 0;
}
