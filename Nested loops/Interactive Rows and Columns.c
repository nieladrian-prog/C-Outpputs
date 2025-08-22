#include <stdio.h>

int main(){
   int rows, i=1, j=1;
   int columns;
   char symbol;

   printf("Enter number of rows: ");
   scanf("%d", &rows);

   printf("Enter # of columns: ");
   scanf("%d", &columns);

   printf("Enter a symbol to use: ");
   scanf(" %c", &symbol);

   for(i = 1; i <= rows; i++){
      	for(j = 1; j <= columns; j++){
         printf("%c ", symbol);
      	}
      printf("\n");
   }

   return 0;
}
