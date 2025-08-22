#include <stdio.h>

int main() {
    int num;
    int factor = 1;
    
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Input: %d\n", num);
    printf("Factor: ")
	
	;
	
    int i = num;
    while (i > 0) {
        factor *= i;
        printf("%d", i);
        if (i > 1) {
            printf(" x ");
        }
        i--;
    }
    
    printf(" = %d\n", factor);
    printf("Factor: %d\n", num, factor);

    return 0;
}

