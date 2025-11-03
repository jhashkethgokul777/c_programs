#include <stdio.h>
int main(){
    int a;
    int result;
    printf("enter your value: ");
    scanf("%d", &a);

    result = a*a*a;
    printf("%d", result);
    return 0;
}