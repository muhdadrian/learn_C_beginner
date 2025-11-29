#include <stdio.h>

int main() {

	int age;

	printf("\nHow old are you?");
	scanf("%d", &age);

	printf("You are %d years old\n", age);

	return 0;
}

//printf -- to display something as output
//scanf -- to read input
//&age -- address of the operator