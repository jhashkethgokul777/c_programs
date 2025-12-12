//Program to print arthmetic operators

#include <stdio.h>
int main(){
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    printf("Results:\n");
    printf("Addition(+): %d + %d = %d\n", a, b, a + b);
    printf("Subtraction: %d - %d = %d\n", a, b, a - b);
    printf("MUltiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division(/): %d / %d = %d\n", a, b, a / b);
    printf("Modulus(%%): %d %% %d = %d\n", a, b, a % b);

    return 0;
}

