#include <stdio.h>

int main() {

	char operator;
	double num1;
	double num2;
	double result;

	printf("\nEnter an operator (+ - * /): ");
//printf("Enter operator: +,-,*,/\n"); --> this one also can be used like above
	scanf("%c", &operator);

	printf("Enter number 1: ");
	scanf("%lf", &num1);

	printf("Enter number 2: ");
	scanf("%lf", &num2);

	switch (operator){
		case '+':
			result = num1 + num2;
			printf("\nresult: %lf\n", result);
			break;
		case '-':
			result = num1 - num2;
			printf("\nresult: %lf\n", result);
			break;
		case '*':
			result = num1 * num2;
			printf("\nresult: %lf\n", result);
			break;
		case '/':
			result = num1 / num2;
			printf("\nresult: %lf\n", result);
			break;
		default:
		printf("%c is not valid\n", operator);
	}

	return 0;
}