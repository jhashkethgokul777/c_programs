#include <stdio.h>
#include <string.h>

int main(){
	char s[20];
	printf("Enter a string to be reversed: ");
	scanf("%s", s);
	printf("\n afetr the reverse string: %s", strrev(s));
	return 0;
	
}