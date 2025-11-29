#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

// double takes double memory of int -- think it like a mansion, which is using a lot of space
	double a = 'X';
	double b = 'Y';
	double c = 'Z';

// bro code use %d
	printf("%lu bytes\n", sizeof(a));
	printf("%lu bytes\n", sizeof(b));
	printf("%lu bytes\n", sizeof(c));

	//to display address
	printf("%p\n", &a);
	printf("%p\n", &b);
	printf("%p\n", &c);




	return 0;
}