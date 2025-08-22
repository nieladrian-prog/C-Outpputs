#include <stdio.h>

int main() {
	int o, i;
	
	for(o=1;o<=5;o++) {
		for(i=1;i<=o;i++) {
			printf("%d ", i);
		} 
		printf("\n");
	}
	return 0;
}
