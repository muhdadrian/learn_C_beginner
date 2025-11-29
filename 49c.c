#include <stdio.h>

int main () {

	int age = 21;
	int *pAge = &age; //pAge has its own address and the value stored within it is an address

	printf("address of age: %p\n", &age);
	printf("value of pAge: %p\n", pAge);

	

	return 0;
}