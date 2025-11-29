#include <stdio.h>

int main () {

// BITWISE OPERATORS = special operators used in bit level programming (knowing binary is important for this topic)

// & = AND
// | = OR
// ^ + XOR
// << left shift
// >> right shift

//In AND, x & y = imagine they are in column: both number must be 1 to output 1 for z 
int x = 6; // 6 = 00000110
int y = 12; // 12 = 00001100
//int z = 0; // 0 = 00000000
int z = 0; // 4 = 00000100

z = x & y;
printf("AND = %d\n", z);

	return 0;
}