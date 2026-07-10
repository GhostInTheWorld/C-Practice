#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#define Praise "You are an exordinary being."
int main(void)
{
	char name[40];

	printf("what is your name:\n");
	scanf("%s",name);
	printf("Hello,%s.\n%s.",name,Praise);
	printf("%zd,%zd", strlen(name), sizeof(name));
	printf("\n%zd,%zd",strlen(Praise),sizeof(Praise));


	return 0;
}