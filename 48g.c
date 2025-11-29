#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

// array
	char a; 
	int b[3]; // int use 4 bytes (4 * 3 = 12)

// bro code use %d
	printf("%lu bytes\n", sizeof(a));
	printf("%lu bytes\n", sizeof(b));

	//to display address
	printf("%p\n", &a);
	printf("%p\n", &b);

	return 0;
}