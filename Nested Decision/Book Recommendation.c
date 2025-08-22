#include <stdlib.h>

/* Write a program that takes a reader's age and genre preference 
as input and recommends a book based on the following conditions:

If the reader is between 8 and 12 years old (inclusive) 
and prefers adventure, print "The Adventures of Tom Sawyer".

If the reader is between 8 and 12 years old (inclusive) 
and prefers mystery, print "Nancy Drew: The Secret of the Old Clock".

If the reader is between 13 older and prefers fantasy, 
print "Harry Potter and the Sorcerer's Stone".

If the reader is between 13 older and prefers science fiction, 
print "Ender's Game".

If the reader is younger than 8 or older than 17 or does not fit 
into the conditions print "No recommendation available". */

int main() {
    int age;
    char genre;
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your genre preference (a for adventure, m for mystery, f for fantasy, s for science fiction): ");
    scanf(" %c", &genre);
    
    if (age >= 8 && age <= 12) {
        if (genre == 'a') {
        printf("The Adventures of Tom Sawyer\n");
        } else if (genre == 'm') {
        printf("Nancy Drew: The Secret of the Old Clock\n");
        } else {
            printf("No recommendation available\n");
        }
}
    
    else if (age >= 13) {
        if (genre == 'f') {
        printf("Harry Potter and the Sorcerer's Stone\n");
        } else if (genre == 's') {
        printf("Ender's Game\n");
        } else {
            printf("No recommendation available\n");
        }
}

    else {
    printf("No recommendation available\n");
    }
	system("pause");
    return 0;
}
