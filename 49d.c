#include <stdio.h>

int main () {

	int age = 21;
	int *pAge = &age;
	
	printf("address of age: %p\n", &age);
	printf("value of pAge: %p\n", pAge);

	printf("value of age: %d\n", age);
	printf("value at stored address: %d\n", *pAge); // we extract the value


	return 0;
}

//use indirection operator * -- to declare a pointer as well as when you want to access a value at the stored address.