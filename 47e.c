#include <stdio.h>

int main () {

// BITWISE OPERATORS = special operators used in bit level programming (knowing binary is important for this topic)

// & = AND
// | = OR
// ^ = XOR //exclusive OR | karet
// << left shift
// >> right shift


int x = 6; // 6 =   00000110
int y = 12; // 12 = 00001100
//int z = 0; // 6 = 00000011 -> shift 1
int z = 0; // 1 = 00000001 -> shift 2

//shift 1
// z = x >> 1;
// printf("SHIFT RIGHT = %d\n", z);

//shift 2
z = x >> 2;
printf("SHIFT RIGHT = %d\n", z);

	return 0;
}