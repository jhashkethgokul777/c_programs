#include <stdio.h>
#include <string.h>

int main() {
    char s1[30] = "Hello";
    char s2[30] = "Gokul";

    printf("Length of s1: %d\n", strlen(s1));

    strcpy(s1, s2);
    printf("After strcpy: %s\n", s1);

    strcat(s1, " Arena");
    printf("After strcat: %s\n", s1);

    printf("Compare: %d\n", strcmp("apple", "banana"));

    strrev(s1);
    printf("Reverse: %s\n", s1);

    strupr(s2);
    printf("Uppercase: %s\n", s2);

    return 0;
}
