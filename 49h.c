#include <stdio.h>

//passing a pointer

void printAge(int *pAge)
{
	printf("You are %d years old\n", *pAge); //dereference
}


int main () {

	int age = 21;
	int *pAge = NULL; //good practice to assign NULL if declaring a pointer
	pAge = &age;
	
	printAge(pAge);


	return 0;
}
