#include <stdio.h>
#include <string.h>

int main(){
	char s[20] = "Hello World";
	printf("Original string: %s", s);
	strlwr(s);
	printf("Lowercase string: %s", s);
	return 0;
}