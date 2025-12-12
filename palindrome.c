//Palindrome

#include <stdio.h>
int main(){
    int num, originalnum, reversed = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalnum = num;
    while (num > 0)
    {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    
    if(originalnum == reversed){
        printf("It's a palindrome");
    }
    else {
        printf("Not a palindrome.");
    }

    return 0;
}