//armstrong

#include<stdio.h>
#include<math.h>

int main(){
    int num,originalnum, remainder, temp, digits = 0;
    int result = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalnum = num;

    temp = num;
    while(temp!=0)
    {
        temp /= 10;
        digits++;
    }
    temp = num;
    while (temp!=0)
    {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    if (result == originalnum){
        printf("%d is armstrong", result);
    }
    else {
        printf("%d is not an armstrong.", result);
    }
    
    
}