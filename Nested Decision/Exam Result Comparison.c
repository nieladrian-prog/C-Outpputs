#include <stdlib.h>

/* Write a program that takes two inputs: score1 and score2, 
both of type float. It should compare the two scores and print 
a message based on the following rules:

If score1 is greater than score2 and score1 is greater than 80, print "Excellent!"
If score1 is greater than score2 but score1 is not greater than 80, print "Good job!"
If score1 is not greater than score2, print "Keep up the good work!" */


int main() {
    float score1, score2;
    
    printf("Enter the first score: ");
    scanf("%f", &score1);
    
    printf("Enter the second score: ");
    scanf("%f", &score2);
    
    if (score1 > score2 && score1 > 80) {
        printf("Excellent!\n");
    } else if (score1 > score2 && score1 <= 80) {
        printf("Good job!\n");
    } else if (score1 < score2) {
        printf("Keep up the good work!\n");
    }
    system("pause");
    return 0;
}
