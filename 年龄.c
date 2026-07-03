//3.156e7 s/year
#include <stdio.h>
int main(void)
{
	int age;
	printf("Please enter your age:\n");
	scanf_s("%d",&age);

	printf("You have already undergone %.2fs",3.156e7 * age);           //最好精确到第二位，比较清晰

	return 0;

}