#include <stdio.h>

//declare enum and an identifier of Day -> enum Day and list as many as constants you like -> {Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7}; -> you give them associated values of integer
enum Day{Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7};

int main () {

	enum Day today = Sat;
	//enum Day today = Mon;

	//if(today == 1 || today == 7) -> this is not readable
	if(today == Sun || today == Sat) // this is more readable (enum)
	
	{
		printf("It's the weekend! Party time!\n");
	}
	else {
		printf("I have to work today\n");
	}

	return 0;
}