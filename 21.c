#include <stdio.h>
#include <stdbool.h>

int main () {

	// logical operators = || (OR) checks if at least one condition is true

	float temp = -1000;
	// bool sunny = true;

	if(temp <= 0 || temp >= 30) { // can add another || to check the condition
		printf("The weather is bad!\n");
	}
	else {
		printf("The weather is good!\n");
	}

	return 0;
}

