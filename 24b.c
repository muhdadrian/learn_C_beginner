#include <stdio.h>

void birthday (char x[], int y) {
	//printf("Happy birthday dear X!\n");
	//printf("You are Y years old!\n");
	printf("Happy birthday dear %s!\n", x);
	printf("You are %d years old!\n", y);
}

int main () {
	char name[] = "Bro";
	int age = 21;

	birthday(name, age);
	return 0;
}