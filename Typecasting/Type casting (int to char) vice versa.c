#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Example for character to int (ASCII Value)\n");
    
    char charac = 'N';
    int asciivalue = (int) charac;
    
    printf("\nCharacter: %c\n", charac);
    printf("ASCII Value: %d\n", asciivalue);
    
    printf("\nExample for int (ASCII Value) to character\n");
    
    int num = 78;
    char asctochar = (char) num;
    
    printf("\nASCII Value: %d\n", num);
    printf("Character: %c\n", asctochar);
    
    system("pause");
    return 0;
}
