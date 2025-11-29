#include <stdio.h>


int main () {

	int number = 0;
	int sum = 0;


	do{ // do first and then check the condition while (number > 0);
		printf("Enter a # above 0: ");
		scanf("%d", &number);
		if(number > 0) {
			sum += number;
		}
	}	while (number > 0);
	
	printf("sum: %d\n", sum);

	return 0;
}

// to stop the do while loop -- put -1 for example and the sum will be done