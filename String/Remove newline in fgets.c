#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char fullname[50];
     
     printf("Enter your full name: ");
     fgets(fullname, sizeof(fullname), stdin); /* syntax grammar when using fgets */
     
     size_t len = strlen(fullname); /* strlen calculates the size of  a variable */
     if(len > 0 && fullname[len - 1] == '\n') {
            fullname[len - 1] = '\0';
            } /* this is the formula for removing the new line when using the fgets */
            
     printf("Helllo %s. How are you?\n", fullname); /* this will be displayed in a single line */

     system("pause");
     return 0;
}
