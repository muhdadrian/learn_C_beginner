#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

	// pseudo random numbers = A set of values or elements that are statistically random (Don't use these for any sort of cryptographic security)

	srand(time(0)); //if this gone, the number will be repeatedly printed the same over and over again

	//rand() function will give you number between 0 - 32,767
	//rand() % 6 -> restrict the random between 0 - 5
	//to roll dice between 1 - 6
	int number1 = (rand() % 6) + 1;// to create random number between 1 and 6
	int number2 = (rand() % 6) + 1;
	int number3 = (rand() % 6) + 1;

	printf("%d\n", number1);
	printf("%d\n", number2);
	printf("%d\n", number3);

	return 0;
}