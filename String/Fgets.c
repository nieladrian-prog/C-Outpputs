#include <stdio.h>
#include <stdlib.h>

int main() {
     char fullname[50];
     
     printf("Enter your full name: ");
     fgets(fullname, sizeof(fullname), stdin); /* syntax grammar when using fgets */
     printf("Helllo %s. How are you?\n", fullname); /* there is a new line here added because
     of the fgets */
     
     system("pause");
     return 0;
}
