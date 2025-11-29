#include <stdio.h>


int main () {

	double prices[] = {5.0, 10.0, 15.0, 25.0};

	for (int i = 0; i < sizeof(prices)/sizeof(prices[0]); i++) {
			printf("$%.2lf\n", prices[i]);
	} 

	return 0;
}

// we can add or remove two of the elements for e.g freely, after the code in 35c.c without updating the code in for loop.
