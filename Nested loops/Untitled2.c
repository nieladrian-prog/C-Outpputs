#include <stdio.h>

int main() {
	int o, i;
	
	for(o=5;o>=1;o--) {
		for(i=1;i<=o;i++) {
			printf("%d ", i);
		} 
		printf("\n");
	}
	return 0;
}
