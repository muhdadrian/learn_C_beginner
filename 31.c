#include <stdio.h>


int main () {

	int number = 0;
	int sum = 0;

	while (number > 0) //the code below will not execute after checking the condition (number > 0) and will go straight to the next printf at the bottom
	{
		printf("Enter a # above 0: ");
		scanf("%d", &number);
		if(number > 0) {
			sum += number;
		}
	}
	
	printf("sum: %d\n", sum);

	return 0;
}

// while loop = checks a condition, THEN executes a block of code if condition is true
// do while loop = always executes a block of code once, THEN checks a condition