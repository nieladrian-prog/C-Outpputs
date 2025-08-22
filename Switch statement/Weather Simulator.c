#include <stdlib.h>

/* Write a program that takes a character array weather as input and prints a weather suggestion based on the first character of the weather condition. Follow these rules:

If the weather is "Sunny" and the first character of weather is 'S', print "Suggestion: Enjoy the sunshine"
If the weather is "Cloudy" and the first character of weather is 'C', print "Suggestion: Stay indoors"
If the weather is "Rainy" and the first character of weather is 'R', print "Suggestion: Bring an umbrella"
If the weather is "Windy" and first character of weather is 'W', print "Suggestion: Fly a kite"
For any other value of the first character, print "Invalid weather condition."
 

To access the first character of a string, use char firstLetter = weather[0]. */

int main() {
    char weather[10];
    
    printf("Enter the weather condition: ");
    scanf("%s", weather);
    
    char firstletter = weather[0];
    
    switch (firstletter) {
        case 'S':
            printf("Suggestion: Enjoy the sunshine\n");
            break;
        case 'C':
            printf("Suggestion: Stay indoors\n");
            break;
        case 'R':
            printf("Suggestion: Bring an umbrella\n");
            break;
        case 'W':
            printf("Suggestion: Fly a kite\n");
            break;
        default:
            printf("Invalid weather condition.\n");
    }
    system("pause");
    return 0;
}


