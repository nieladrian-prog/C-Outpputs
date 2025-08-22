#include <stdio.h>

int main() {
    int A=3, B=9, C=15, D=6, temp1, temp2;
    
    temp1=B;
    B=D;
    D=temp1;
    temp2=D;
    D=C;
    C=temp2;

    printf("A: %d\n", A);
    printf("B: %d\n", B);
    printf("C: %d\n", C);
    printf("D: %d\n", D);
    
    return 0;
}

