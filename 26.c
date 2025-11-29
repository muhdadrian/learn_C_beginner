#include <stdio.h>

	int findMax(int x, int y)
	{
		if(x>y) {
			return x;
		}
		else {
			return y;
		}
	}

int main () {

	int max = findMax(3, 4);

	printf("%d\n", max);

	return 0;
}

//ternary operator = shortcut to if/else when assigning /returning a value
//(condition) ? value if true : value if false