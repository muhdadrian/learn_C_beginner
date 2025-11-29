#include <stdio.h>

int main () {

// BITWISE OPERATORS = special operators used in bit level programming (knowing binary is important for this topic)

// & = AND
// | = OR
// ^ = XOR //exclusive OR | karet
// << left shift
// >> right shift

//In XOR: only one of the bit can be 1, if neither or both 1, we don't assign anything 
int x = 6; // 6 = 00000110
int y = 12; // 12 = 00001100
//int z = 0; // 0 = 00000000
int z = 0; // 10 = 00001010

z = x ^ y;
printf("XOR = %d\n", z);

	return 0;
}