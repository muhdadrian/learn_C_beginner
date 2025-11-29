//to test the rand() number 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

	// pseudo random numbers = A set of values or elements that are statistically random (Don't use these for any sort of cryptographic security)

	srand(time(0)); 

	//rand() function will give you number between 0 - 32,767
	//rand() % 6 -> restrict the random between 0 - 5
	int number1 = (rand() % 6) + 1;// to create random number between 1 and 6

	printf("%d", number1);


	return 0;
}