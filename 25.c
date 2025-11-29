#include <stdio.h>

double square(double x) { //change from void to double, char or int accordingly
	double result = x * x;
	return result;
}

int main () {

	double x = square(3.14);
	printf("%lf\n", x);
	
	return 0;
}

//return = returns a value back to a calling function