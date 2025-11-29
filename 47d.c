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
//int z = 0; // 12 = 00001100 -> shift 1
int z = 0; // 24 = 00011000 -> shift 2

//shift 1
// z = x << 1;
// printf("SHIFT LEFT = %d\n", z);

//shift 2
z = x << 2;
printf("SHIFT LEFT = %d\n", z);

	return 0;
}