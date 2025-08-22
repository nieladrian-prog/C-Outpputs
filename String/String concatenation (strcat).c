#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char firstword[50] = "Hello ";
    char secondword[] = "World"; /* the second string will only depend on the first string */
    
    strcat(firstword, secondword); /* strcat combines 2 strings */
    
    printf("Example in string concatenation: %s\n", firstword); /* first string will only be called */
    
    system("pause");
    return 0;
}
