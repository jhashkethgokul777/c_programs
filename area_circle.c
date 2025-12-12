//Area and perimeter of circle

#include <stdio.h>

int main(){
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Result: \n");
    printf("Area: %.2f\n", 3.14*r*r);
    printf("Perimeter: %.2f\n", 2*3.14*r);

    return 0;



}