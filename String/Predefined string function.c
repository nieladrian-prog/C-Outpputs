#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char str1[50],str2[50],str3[50],str4[50],str5[50];
    int len1,len2,len3,len4,len5;
    int sum, difference, divide;
    
    printf("Enter the first string: ");
    scanf("%s", str1);
    
    printf("Enter the second string: ");
    scanf("%s", str2);
    
    printf("Enter the third string: ");
    scanf("%s", str3);
    
    printf("Enter the fourth string: ");
    scanf("%s", str4);
    
    printf("Enter the fifth string: ");
    scanf("%s", str5);
    
    len1=strlen(str1);
    len2=strlen(str2);
    len3=strlen(str3);
    len4=strlen(str4);
    len5=strlen(str5);
    
    sum=len1+len2;
    difference=len3-len4;
    divide=sum/difference;
    
    printf("Length of the first string: %d\n", len1);
    printf("Length of the second string: %d\n", len2);
    printf("Length of the third string: %d\n", len3);
    printf("Length of the fourth string: %d\n", len4);
    printf("Length of the fifth string: %d\n", len5);
    printf("Result: %d\n", divide);
    
    system("pause");
    return 0;
    
}
