#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char fruit1[] = "Pineapple";
    char fruit2[] = "banana";
    int result; /* declare first the result as integer because strcmp returns an integer */
    
    result = strcmp(fruit1, fruit2); /* this is how strcmp will be used */
    
    printf("Example in string comparison: %d\n", result);
    
    system("pause");
    return 0;
}
