#include <stdio.h>

/* write a prpgram that prints the following output: (use nested loop)
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5 */

int main() {
	int o=1, i=1;
	
	for(o=1;o<=5;o++) {
		for(i=1;i<=5;i++) {
			printf("%d ", i);
		} 
		printf("\n");
	}
	return 0;
}
