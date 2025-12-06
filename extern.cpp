//Static storage Class

#include <stdio.h>
extern int x;
void ex(){
	printf("%d", x);
}
int main(){
	ex();
	return 0;
}
int x = 10;