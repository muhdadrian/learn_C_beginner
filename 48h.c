#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

// array
	char a; 
	double b[3]; // double use 8 bytes (8 * 3 = 24)

// bro code use %d
	printf("%lu bytes\n", sizeof(a));
	printf("%lu bytes\n", sizeof(b));

	//to display address
	printf("%p\n", &a);
	printf("%p\n", &b);

	return 0;
}