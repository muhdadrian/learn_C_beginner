#include <stdio.h>

int main () {

	double prices[5];

	prices[0] = 5.0;
	prices[1] = 10.0;
	prices[2] = 15.0;
	prices[3] = 25.0;
	prices[4] = 20.0;

	printf("$%.2lf\n", prices[1]);

	return 0;
}

// this is another way to state the array in size of 5 elements.