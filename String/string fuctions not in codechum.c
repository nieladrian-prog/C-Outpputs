#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char str1[50], str2[50], str3[50];
    
    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("%s\n", strupr(str1)); /* uppercase */
    printf("%s\n", strlwr(str1)); /* lowercase */
    printf("%s\n", strrev(str1)); /* reverse the string */
    
    /* using string copy */
    strcpy(str2, str1); /* str2 is the destination, str1 is the string that will be copied */
    printf("\nString 1 value:%s \n String 2 value:%s\n", str1, str2);
    /* copying a string with specified number of characters */
    strncpy(str3, str1, 5);
    printf("\nSpecified string value: %s\n", str3);
    
    system("pause");
    return 0;
}
 /* just put n in different string input to put a specified string value
 example: strncpy, strncat, etc.
    
