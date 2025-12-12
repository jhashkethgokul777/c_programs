#include <stdio.h>

void swap(int a, int b){
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Values inside function(after swap): a = %d, b = %d", a, b);
}

int main(){
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);

    printf("before calling function: x = %d, y = %d", x, y);
    swap(x, y);
    printf("Afer x = %d, y = %d", x, y);

    return 0;
}