//Finding square root for a number.

#include <stdio.h>
#include<math.h>

int main(){
    float a, r;
    printf("Enter a value: ");
    scanf("%f", &a);

    r = sqrt(a);
    printf("Square root of %.1f is %.2f", a, r);
    return 0;
}