#include <stdio.h>
#include <stdbool.h>

int main () {

	// logical operators = ! (NOT) reverses the state of a condition

	bool sunny = true;

	if (!sunny) { //can write: sunny == true || sunny == 1 or just sunny
		printf("It's cloudy outside!\n");
	}
	else {
		printf("It's sunny outside!\n");
	}



	return 0;
}