#include <stdio.h>
#include <string.h>

int main() {

	char name[25]; //bytes
	int age;

	printf("\nWhat's your name?\n");
	//scanf("%s", &name); //This will read up to white space or first name only
	fgets(name, 25, stdin); //do not need the & or the address operator to read the white
	name[strlen(name)-1] = '\0';

	printf("\nHow old are you?\n");
	scanf("%d", &age);

	printf("\nHello %s, how are you?\n", name);
	printf("You are %d years old\n", age);

	return 0;
}

//stdin -- standard input

/*
to get rid the new line character: 
Hello adrian nandu
, how are you?

use:
#include <string.h> -- to work with string -- strlen
and
name[strlen(name)-1] = '\0';

to get this result:
Hello Adrian Nandu, how are you?

*/