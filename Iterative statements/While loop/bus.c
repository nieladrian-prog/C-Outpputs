#include <stdio.h>

int main() {
	int station=1, stakm, passcount, fare;
	int totaltra=0, totalcol=0, totalpass=0;
	
	 while (station!=0) {
		printf("\nEnter the station number: ");
		scanf("%d", &station);
	    printf("Enter the kilometers of the station: ");
	    scanf("%d", &stakm);
	    printf("Enter passenger count: ");
	    scanf("%d", &passcount);
	    printf("Passenger fare: ");
	    scanf("%d", &fare);
	    totalcol+=passcount*fare;
		totaltra+=stakm;
	    totalpass+=passcount;
	    if (fare==25){
	    	totaltra+=15;
			break; 
		}	
	}
	    printf("\nTotal numbers of passengers: %d\n", totalpass);
    	printf("Total kilometers travelled: %d\n", totaltra);
	    printf("Total collection: %d\n", totalcol);
		
		return 0;
}
