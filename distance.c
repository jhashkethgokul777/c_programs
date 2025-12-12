//Distance between two points

#include <stdio.h>
#include <math.h>

int main(){
    int x1,y1,x2,y2;
    float result;
    printf("Enter your points: ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    result = sqrt(pow(x2-x1, 2) + pow(y2-y1,2));
    printf("The distance between two points: ");
    printf("%.2f", result);

    return 0;
    
}