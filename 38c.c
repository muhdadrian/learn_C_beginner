#include <stdio.h>
#include <string.h>

int main () {

	char x[15] = "water";
	char y[15] = "lemonade";
	char temp[15]; 

	strcpy(temp, x); // str copy the x over temp
	strcpy(x, y); // str copy y over x
	strcpy(y, temp); // str copy temp over y

	printf("x = %s\n", x);
	printf("y = %s\n", y);

	return 0;
}