#include <stdio.h>


int main () {

	FILE *pF = fopen("test.txt", "w"); // if the mode is "w", it will overwrite "Spongebob Squarepants" in the file
	//if "a" mode - it will append or add another name if you put "Patrick Star" name for example: fprintf(pF, "\nPatrick Star");

	fprintf(pF, "Spongebob Squarepants"); //try "Patrick Star with "w" mode, run the code and check test.txt

	fclose(pF);

	return 0;
}

//this will create another file -> test.txt