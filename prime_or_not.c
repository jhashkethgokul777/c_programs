//Checking if a number is prime or not

#include <stdio.h>
int main(){
    int a, i, isprime=1;

    printf("Enter a number: ");
    scanf("%d", &a);

    if (a <= 1){
        isprime = 0;
    }
    else{
        for(i=2; i<=a/2; i++){
            if (a % i == 0){
                isprime = 0;
                break;
            }

        }
    }
    if(isprime){
        printf("Prime");
    }
    else {
        printf("Not a prime.");
    }
}