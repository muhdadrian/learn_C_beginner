#include <stdio.h>

int main (){

/*
int numbers[2][3] = {  --> 2 rows and 3 columns
											{1, 2, 3},
											{4, 5, 6}
										};

*/

int numbers[2][3];

// to show the matrix above using index of row and columns
numbers[0][0] = 1;
numbers[0][1] = 2;
numbers[0][2] = 3;
numbers[1][0] = 4;
numbers[1][1] = 5;
numbers[1][2] = 6;

for (int i = 0; i < 2; i++) { // 2 -> number of rows
	for (int j = 0; j < 3; j++) { // 3 -> number of columns
		printf("%d", numbers[i][j]);
	}
	printf("\n");
}


	return 0;
}

// 2D = an array, where each element is an entire array useful if you need a matrix, grid, or table of data.