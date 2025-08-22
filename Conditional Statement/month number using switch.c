#include <stdlib.h>

int main() {
	int month;
	
	printf("Enter a number from 1 to 12 for the month of the year: ");
	scanf("%d", &month);
	
	switch (month) {
		case 1:
			printf("The month is January\n");
			break;
		case 2:
			printf("The month is February\n");
			break;
		case 3:
			printf("The month is March\n");
			break;
		case 4:
			printf("The month is April\n");
			break;
		case 5:
			printf("The month is May\n");
			break;
		case 6:
			printf("The month is June\n");
			break;
		case 7:
			printf("The month is July\n");
			break;
		case 8:
			printf("The month is August\n");
			break;
		case 9:
			printf("The month is September\n");
			break;
		case 10:
			printf("The month is October\n");
			break;
		case 11:
			printf("The month is November\n");
			break;
		case 12:
			printf("The month is December\n");
			break;
		default:
			printf("Invalid month number!\nJust pick from 1 to 12. Di kasabot!!!");
			break;
		
	}
	return 0;
}
