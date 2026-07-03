#include <stdio.h>
int main(void)
{
	//int overflow
	int number1 = 1000000000000000;
	printf("Current number is %d.\n",number1 + 1);

	//float overflow
	float number2 = 3.4E38;
	printf("Current number is %e.\n", number2 * 100.0f);

	//float underflow
	float number3 = 0.1234E-100;
	printf("Current number is %e.\n", number3 * 1E-3);

	return 0;
}