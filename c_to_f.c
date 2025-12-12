//from c to f and f to c.

#include <stdio.h>
int main(){
    float c, f;
    printf("Enter celsius: ");
    scanf("%f", &c);

    f = (c * 9/5) + 32;
    printf("Farenhiet: %.2f\n", f);

    printf("Enter farenhiet: ");
    scanf("%f", &f);

    c = (f - 32) * 5/9;
    printf("Celisus: %.2f\n", c);

    return 0;
}