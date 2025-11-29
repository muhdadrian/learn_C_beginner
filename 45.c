//if working with pseudorandom number please include the three header files of includes below:

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

	const int MIN = 1;
	const int MAX = 100;
	int guess;
	int guesses;
	int answer;

	//uses the current time as a seed
	srand(time(0));

	//generate a random number between MIN & MAX
	answer = (rand() % MAX) + MIN;

	printf("%d\n", answer);

	return 0;
}