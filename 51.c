//to read a single line in a file from desktop 

#include <stdio.h>

int main () {

	FILE * pF = fopen("/Users/adriannandu/Desktop/poem.txt", "r");
	char buffer[255];
	
	fgets(buffer, 255, pF);
	printf("%s", buffer);

	fclose(pF);

	return 0;
}