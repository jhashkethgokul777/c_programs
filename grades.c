//Finding sum and average of five subjects

#include<stdio.h>
int main(){
    int a, b, c, d, e, total;
    float avg;

    printf("Enter your marks: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    total = a + b + c + d + e;
    printf("Total marks in 5 subjects: %d\n", total);

    avg = total / 5;
    printf("Average: %.2f\n", avg);

    return 0;
}