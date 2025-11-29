//to read all lines in a file from desktop 

#include <stdio.h>

int main () {

	FILE * pF = fopen("/Users/adriannandu/Desktop/poem.txt", "r");
	char buffer[255];
	
	while(fgets(buffer, 255, pF) != NULL) //It will reach null in the end of the file
	{

	printf("%s", buffer);
	}
	
	fclose(pF);

	return 0;
}