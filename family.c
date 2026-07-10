#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
int main(void)
{
	char family[40];
	float cash;
	
	printf("What is the name of your fanmily:");
	scanf("%s",family);
	printf("What is your income:");
	scanf("%f",&cash);

	printf("The %s family just may be $%.2f dollars richer!\n",family,cash);

	return 0;

}