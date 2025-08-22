#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char string1[] = "this is a text from string1";
    char string2[50]; /* you should put [50] because this is where the copied
    text will be transfered */
    
    strcpy(string2, string1); /* strcpy copies a characters from 1 string to another */
    
    printf("Example in string copying: %s\n", string2);
    
    system("pause");
    return 0;
}
