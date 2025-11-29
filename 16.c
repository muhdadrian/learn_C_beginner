#include <stdio.h>
#include <ctype.h>

int main () {

	char unit;
	float temp;

	printf("\nIs the temperature in (F) or (C)?: ");
	scanf("%c", &unit);

	unit = toupper(unit);

	if(unit == 'C'){
		printf("The temp is currently in C\n");
	}
	else if (unit == 'F'){
		printf("The temp is currently in F\n");
	}
	else {
		printf("\n%c is not a valid unit of measurement\n", unit);
	}


	return 0;
}

// #include <ctype.h> -- to work with string function
// char unit -- C for celcious or F for Fahrenheit
// scanf -- will accept user input
// %c -- accepting character
// 	unit = toupper(unit); -- to convert the lowercase letter input to uppercase