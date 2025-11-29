#include <stdio.h>

int main() {

	// constant = fixed value that cannot be altered by the program during its execution

	// float pi = 3.14159; 
	// change the variable above to const like below, lest the value will be altered

	const float PI = 3.14159;

	printf("%f\n", PI);
	return 0;
}

// for constant, it's a good practice to write pi in uppercase letter.