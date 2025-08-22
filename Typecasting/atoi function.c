#include <stdio.h>
#include <stdlib.h>

int main() {
    char string[10];
    int num;
    
    printf("Enter a string: ");
    scanf("%s", string);
    
    num = atoi(string);
    
    printf("String converted to integer: %d\n", num);
    
    system("pause");
    return 0;
}
