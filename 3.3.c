//进制转换
#include <stdio.h>
int main(void)
{
	int num;
	printf("I have a number:\n");
	scanf_s("%d",&num);

	printf("dec=%d\noctal=%o\nhex=%x\n",num,num,num);
	printf("dec=%#d\noctal=%#o\nhex=%#x\n", num, num, num);

	return 0;
}