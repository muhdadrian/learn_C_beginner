//Arguments and Parameters

#include <stdio.h>

void birthday (char name[], int age) {
	//printf("Happy birthday dear X!\n");
	//printf("You are Y years old!\n");
	printf("Happy birthday dear %s!\n", name);
	printf("You are %d years old!\n", age);
}

int main () {
	char name[] = "Bro";
	int age = 21;

	birthday(name, age);
	return 0;
}