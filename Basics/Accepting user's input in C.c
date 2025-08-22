#include <stdio.h>
#include <stdlib.h>

int main() {
    int age; /* declare the variable first */
    char firstname[100]; /* 100 means the character that can be input */
    char fullname[100];
    char initial;
    
    printf("Enter your age: "); 
    scanf("%d", &age); /* use ampersand only for non-strings like int, float, double, etc. except for CHARS */
    
    printf("Enter your First Name: ");
    scanf("%s", firstname); /* no ampersand needed for strings or CHARS */
    
    printf("Enter your Full Name: ");
    scanf(" %[^\n]", fullname); /* use that specifier read the input even with space keys*/
    
    printf("Enter your middle initial: ");
    scanf(" %c", &initial); /* the space before the specifier is to read the single character
    inout even with space keys before it. NOTE to use ampersand when using CHAR */
    
    printf("You are %d years old.\n", age);
    printf("Your first name is %s\n", firstname);
    printf("Your full name: %s\n", fullname);
    printf("Your middle initial is: %c\n", initial);
    
    system("pause");
    return 0;
}
    
