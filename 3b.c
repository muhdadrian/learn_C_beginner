// further data types

#include <stdio.h>
#include <stdbool.h>

int main() {

	char a = 'C';       			// single character %c
	char b[] = "Bro";   			// array of characters %s

	float c = 3.141592653589793; 			// 4 bytes (32 bits of precision) 6 - 7 digits %f
	double d = 3.141592653589793; // 8 bytes (64 bits of precision) 15 - 16 digits %lf

	bool e = true;    			// 1 byte (true or false) %d

	char f = 100;     			// 1 byte (-128 to +127) %d or %c -- decimal integer or character | if c% it will convert to lowercase for example 100 = d, 120 = x using ASCII table -- the range between -128 to 127

	//signed char f -- no need to display the sign word at the front

	unsigned char g = 255; 	// 1 byte (0 to +255) %d or %c

	//short int h = 32767;		// 2 bytes (-32,768 to +32,767) %d
	//unsigned short int i = 65535; //2 bytes (0 to +65,535) %d

	short h = 32767;		// 2 bytes (-32,768 to +32,767) %d -- no need to display the int like above
	unsigned short i = 65535; //2 bytes (0 to +65,535) %d -- same as above

	int j = 2147483647;   // 4 bytes (-2,147,483,648 to +2,147,483,647) %d
	unsigned int k = 4294967295; //4 bytes (0 to +4,294,967,295) %u

	//long int j -- but no need to explicitly type long for standard int
	// we commonly used standard int a lot more

	long long int l = 9223372036854775807;  //8 bytes (-9 quintillion to +9 quintillion) %lld
	unsigned long long int m = 18446744073709551615U;  // 8 bytes (0 to +18 quintillion) %llu
	// use U behind the number of 'unsigned long long int' to avoid the warning


  //printf("%c\n", a); // char
	//printf("%s\n", b); // character array
	//printf("%f\n", c); // float
	//printf("%lf\n", d); // double -- lf means long float
	//printf("%0.15f\n", c); // float -- to display 15 digits after the decimal
	///printf("%0.15lf\n", d); // double -- to display 15 digits after the decimal
	//printf("%d\n", e); //bool -- 1 represents true and 0 represents false
	//printf("%d\n", f); // char as numeric value
	//printf("%d\n", g); // unsigned char as numeric value
	//printf("%d\n", h); // short
	//printf("%d\n", i); // unsigned short
	//printf("%d\n", j); // int
	//printf("%u\n", k); //unsigned int
	printf("%lld\n", l); //long long int
	printf("%llu\n", m); // unsigned long long int


	return 0;
}

/*
double is more precise than the float, but it takes more space memory than the latter.
*/

/*
we'll focus on char, array of char, double, bool and int 
*/