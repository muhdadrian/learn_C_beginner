//to delete a file -> test.txt

#include <stdio.h>

int main () {

	if(remove("test.txt") == 0)
	{
		printf("That file was deleted successfully!");
	}
	else 
	{
		printf("That file was NOT deleted!");
	}

	return 0;
}

//if you run once again you will not be able to located the file and "That file was NOT deleted!" will be printed