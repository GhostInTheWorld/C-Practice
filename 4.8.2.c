#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
int main(void)
{
	char name[40];
	printf("Please enter your name:");
	scanf("%s",name);
	printf("Your name is \" %s \".\n ",name);

	printf("Your name is \" %20s \".\n",name);
	printf("Your name is \" %-20s \".\n", name);
	printf("Your name is \" %*s \".\n", (int)strlen(name)+3,name);
	return 0;
}