#include <stdio.h>

void printAge(int age)
{
	printf("You are %d years old\n", age);
}


int main () {

	int age = 21;
	int *pAge = &age;
	
	printAge(age);


	return 0;
}

