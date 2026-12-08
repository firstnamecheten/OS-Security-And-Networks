#include <stdio.h>

int jode(int a, int b){
	return a + b;
}

int ghataune(int a, int b){
	return a - b;
}

int multiply(int a, int b){
	return a * b;
}

double division(int a, int b){
	return a / (double)b;
}

int main()
{
	int jod = jode(15, 10);
	int ghatau = ghataune(15, 10);
	int multiplication = multiply(15, 10);
	double dividing = division(15, 10);
	printf("The sum is: %d\n", jod);
	printf("The difference is: %d\n", ghatau);
	printf("The multiplication value is: %d\n", multiplication);
	printf("The dividing value is: %.2f\n", dividing);
	return 0;
}
