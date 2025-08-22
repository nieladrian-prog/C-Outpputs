#include<stdio.h>
int main()
{
    int num1, num2;
    char oprtn;
    int result;
    printf("Enter First Number: ");
    scanf("%d", &num1);
    
    printf("Enter Second Number: ");
    scanf("%d", &num2);
    
    printf("Enter Operator of the Operation you want to perform (+,-,*,/): ");
    scanf(" %c", &oprtn);
    
    switch (oprtn)
    {
    case '+':
        result=num1+num2;
        printf("\n%d + %d = %d\n", num1, num2, result);
        break;
    case '-':
        result=num1-num2;
        printf("\n%d - %d = %d\n", num1, num2, result);
        break;
    case '*':
        result=num1*num2;
        printf("\n%d x %d = %d\n", num1, num2, result);
        break;
    case '/':
        result=num1/num2;
        printf("\n%d / %d = %d\n", num1, num2, result);
        break;
        default:
    printf("Please Enter a valid Operator");
        break;
    }
    return 0;
}
