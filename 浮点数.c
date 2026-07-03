//输入一个浮点数，先用小数点表达，再用科学计数法，再用p计数法
#include <stdio.h>
int main(void)
{
	float nums;
	printf("Please enter a number:\n");
	scanf_s("%f",&nums);

	printf("You have entered %f.\n",nums);
	printf("%e\n",nums);
	printf("%a\n",nums);

	return 0;
}