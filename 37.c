// create an array of string

#include <stdio.h>
#include <string.h> // to use strcpy

int main () {

	char cars[][10] = {"Mustang", "Corvette", "Camaro"}; // 10 character is the maximum size of each element

	strcpy(cars[0], "Tesla"); // to change one of the values

	for (int i = 0; i < sizeof(cars)/sizeof(cars[0]); i++) {
		printf("%s\n", cars[i]);
	}

	return 0;
}