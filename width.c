#include <stdio.h>
#define PAGES 344
int main(void)
{
	printf("*%10d*\n",PAGES);
	printf("*%-10d*\n",PAGES);
	printf("*%2d*\n", PAGES);
	return 0;
}