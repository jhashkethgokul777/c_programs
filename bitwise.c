//Program for bitwise operators

#include <stdio.h>

int main(){
    int a, b;
    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("Bitwise operators:\n");
    printf("a & b: %d\n", a & b);
    printf("a | b: %d\n", a | b);
    printf("a ^ b: %d\n", a ^ b);
    printf("~a: %d\n", ~a);
    printf("a << 1: %d\n", a << 1);
    printf("a >> 1: %d\n", a >> 1);

    return 0;

}