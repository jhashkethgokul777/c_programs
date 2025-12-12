//Ternary operator

#include <stdio.h>
int main(){
    int a, b, c, max;
    printf("Enter a and b values: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest number: %d", max);
    return 0;


}