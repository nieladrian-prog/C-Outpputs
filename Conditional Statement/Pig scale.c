s#include <stdlib.h>

int main() {
	float weight;
	
	printf("Enter the weight of the pig: ");
	scanf("%f", &weight);
	
	int pay1=weight*300;
	int pay2=weight*280;
	int pay3=weight*225;
	int pay4=weight*170;
	
	if (weight>=1.0 && weight<=5.0) {
		printf("small scale / Letson de Letche. Price: 5,000\n");
	} else if (weight>=5.1 && weight<=12.0) {
		printf("small scale / Letson. Price: 6,000\n");
	} else if (weight>=12.1 && weight<=15.0) {
		printf("small scale / Letson. Price: 300/kilo. You need to pay %d\n", pay1);
	} else if (weight>=15.1 && weight<=30.0) {
		printf("Letsonon. Price: 280/kilo. You need to pay %d\n", pay2);
	} else if (weight>=30.1 && weight<=50.0) {
		printf("Large scale Letson. Price: 225/kilo. You need to pay &d\n", pay3);
	} else if (weight>50.1) {
		printf("lapaonon. Price: 170/kg. You need to pay %d\n", pay4);
	} else {
		printf("Invalid scale\n");
	}
	
	system("pause");
	return 0;
}
