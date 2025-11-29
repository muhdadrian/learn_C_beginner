#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

// array
	char a; //character array of a
	char b[1]; //if char b[2] -- the array will use 2 bytes and different address to accomodate the increase size of array
	//if char b[3] -- will use 3 bytes and another memory


// bro code use %d
	printf("%lu bytes\n", sizeof(a));
	printf("%lu bytes\n", sizeof(b));

	//to display address
	printf("%p\n", &a);
	printf("%p\n", &b);





	return 0;
}