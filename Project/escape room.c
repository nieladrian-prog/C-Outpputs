#include <stdio.h>
#include <conio.h>

int main() {
    int light, look, pcode, locker, gameOn = 1, key=0; 
    
    printf("Press any key to wake up...\n");
    getch();
    
    printf("\n_________________________\n");
    printf("\nYou hear a mouse moving.\n");
    sleep(2);
    printf("You open your eyes and realize you are in a dark and unfamiliar room.\n");
    sleep(3);
    printf("\nWait a minute......\n");
    sleep(1);
    printf("\nLooks like you're inside an ESCAPE ROOM!\n");
    printf("\n_________________________\n");
    printf("\nPress any key to START the game\n");
    getch();
    
    do {
        printf("\nYou saw a flashlight on the ground\n");
        printf("\nWhat do you want to do? \n");
        printf("1) Pick up the flashlight and turn it on.\n");
        printf("2) Ignore it\n");
        scanf("%d", &light);

        if (light == 2) {
            printf("\nIt's too dark. You need the flashlight to proceed.\n");
        }
    } while (light == 2);
    
    printf("\nYou picked up the flashlight and turned it on.\n");
    printf("Press any key to continue\n");
    getch();
    
    

    while (gameOn) {
    	printf("\n_________________________\n");
        printf("\nWhere would you like to look at?\n");
        printf("1) Locked Door\n");
        printf("2) Cabinet\n");
        printf("3) Book\n");
        printf("4) Locker\n");
        printf("5) Exit game\n");
        scanf("%d", &look);

        switch (look) {
            case 1:
                printf("\nThe door is locked.\n");
                printf("Type the passcode: ");
                scanf("%d", &pcode);
                if (pcode==244466666) {
                    printf("\nYou escaped! Congratulations!\n");
                    gameOn = 0;
                    break;
                } else {
                    printf("\nWrong password!\n");
                }
                printf("Press any key to continue\n");
    			getch();
                break;
            case 2:
                printf("\nYou saw a paper: First clue (ONE 2)\n");
            	printf("Press any key to continue\n");
    			getch();
                break;
            case 3:
                printf("\nYou saw a quote: ""Patience is the Key""\n");
                printf("Second clue (THREE 4)\n");
                printf("Press any key to continue\n");
    			getch();
                break;
            case 4:
            	printf("\nAnswer this to get the third clue:\n");
                printf("I am an odd number. Take away one letter, and I become even. What number am I?\n");
                scanf("%d", &locker);
                if(locker==7) {
                	printf("\nCorrect answer!\n");
                	printf("The third and last clue is (FIVE 6)");
                	printf("\nGo to the locked door and connect the 3 clues!\n");
				} else{
					printf("\nWrong answer!\n");
				}
				printf("\nPress any key to continue\n");
    			getch();
                break;
            case 5:
                printf("\nYou chose to exit the game. Bye!\n");
                gameOn = 0; 
                break;
            default:
                printf("\nInvalid choice. Try again.\n");
        }
    }
    
    return 0;
}

