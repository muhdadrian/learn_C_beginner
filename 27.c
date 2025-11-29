#include <stdio.h>

void hello(char[], int); //function prototype

int main () {

	char name[] = "Bro";
	int age = 21;

	hello(name, age); //this will run without argument 

	return 0;
}

void hello(char name[], int age)
{
	printf("Hello %s\n", name);
	printf("You are %d years old\n", age);
}

//function prototype

//What is it?
//Function declaration, w/o (without) a body, before main ()
//Ensures that calls to a function are made with the correct arguments

//Important Notes:
//Many C compilers do not check for parameter matching
//Missing arguments will result in unexpected behaviour
//A function prototype causes the compiler to flag an error if arguments are missing

//Advantages:
//1. Easier to navigate a program w/ main() at the top
//2. Helps with debugging
//3. Commonly used in header files

//basically, this is another way to run a function