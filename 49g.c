#include <stdio.h>

//passing a pointer

void printAge(int *pAge)
{
	printf("You are %d years old\n", *pAge); //dereference
}


int main () {

	int age = 21;
	int *pAge = &age;
	
	printAge(pAge);


	return 0;
}

//this will do the same like in 49f.c
