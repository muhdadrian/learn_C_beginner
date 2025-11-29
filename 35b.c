#include <stdio.h>


int main () {

	double prices[] = {5.0, 10.0, 15.0, 25.0, 20.0, 30.0};

	printf("%lu bytes\n", sizeof(prices)); //the size of the array in bytes is 48 bytes -- we have 6 elements made up of doubles. Each double uses up 8 bytes so 8 x 6 = 48. 

	return 0;
}

//previously used %d but not working.