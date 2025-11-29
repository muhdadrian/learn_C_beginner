#include <stdio.h>

int main () {

	//memory = an array of bytes within RAM (street)
	//memory block = a single unit (byte) within memory, used to hold some value (person)
	//memory address = the address of where a memory block is located (house address)

	char a = 'X';
	char b = 'Y';
	char c = 'Z';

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

// below is the correction from chatGPT

/*
#include <stdio.h>

int main() {
    char a = 'X';
    char b = 'Y';
    char c = 'Z';

    // Print the size of the variables
    printf("%zu bytes\n", sizeof(a));
    printf("%zu bytes\n", sizeof(b));
    printf("%zu bytes\n", sizeof(c));

    // Print the memory addresses
    printf("%p\n", (void *)&a);
    printf("%p\n", (void *)&b);
    printf("%p\n", (void *)&c);

    return 0;
}
*/