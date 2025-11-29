#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

	int a = 'X';
	int b = 'Y';
	int c = 'Z';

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