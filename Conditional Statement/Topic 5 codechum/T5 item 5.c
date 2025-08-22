#include <stdlib.h>

int main() {
	int month;
	int day;
	
	printf("Enter your birth month: ");
	scanf("%d", &month);
	
	printf("Enter your birth day: ");
	scanf("%d", &day);
	
	if (month==12 && day>=22 && month==1 && day<=19) {
		printf("Your zodiac sign is Capricorn.\n");
	} else {
		printf("Your zodiac sign is not Capricorn.\n");
	}
	system("pause");
	return 0;
}
