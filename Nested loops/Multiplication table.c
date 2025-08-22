#include <stdio.h>

int main() {
	int o=1, i=1;
	
	for(o=1;o<=10;o++) {
		for(i=1;i<=10;i++) {
			printf("%d\t", i*o);
		} 
		printf("\n");
	}
	return 0;
}

