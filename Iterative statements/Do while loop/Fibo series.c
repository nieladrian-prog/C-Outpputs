#include <stdio.h>

int main() {
	int n, f=0, s=1, nxt, i=0;
	
	printf("Enter the number of terms: ");
	scanf("%d", &n);
	printf("FIBONACCI SERIES\n");
	do {
		if (i<=1) {
			nxt=i;
		} else {
			nxt=f+s;
			f=s;
			s=nxt;
		}
			printf("%d, ", nxt);
			i++;
	} while (i<=n);
	
	return 0;
}
