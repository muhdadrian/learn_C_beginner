//to write a file in different location for example at desktop

#include <stdio.h>

int main () {

	FILE *pF = fopen("/Users/adriannandu/Desktop/test.txt", "w"); 

	fprintf(pF, "Spongebob Squarepants"); 

	fclose(pF);

	return 0;
}
