#include <stdio.h>

int main () {

// BITWISE OPERATORS = special operators used in bit level programming (knowing binary is important for this topic)

// & = AND
// | = OR
// ^ = XOR //exclusive OR
// << left shift
// >> right shift

//In OR, at least either x or y is 1 then the output in z is 1
int x = 6; // 6 = 00000110
int y = 12; // 12 = 00001100
//int z = 0; // 0 =  00000000 
int z = 0; //  14 =  00001110 

z = x | y;
printf("OR = %d\n", z);

	return 0;
}