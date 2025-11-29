#include <stdio.h>

int main () {

	FILE * pF = fopen("/Users/adriannandu/Desktop/poem.txt", "r");
	char buffer[255];

  //file detection
	if(pF == NULL) //if NULL we could not locate the file
	{
		printf("Unable to open file!\n"); //try to change the file name to 'poem.html'
	}
	
	while(fgets(buffer, 255, pF) != NULL)
	{
	printf("%s", buffer);
	}
	
	fclose(pF);

	return 0;
}