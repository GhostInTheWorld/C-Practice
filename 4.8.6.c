#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
int main(void)
{
	char name[20],surname[20];
	int name_lenth,surname_length;

	printf("Please enter your name and your surname:");
	scanf("%19s %19s", name, surname);           //空格     限制宽度防止溢出
	printf("%s %s\n",name,surname);
	printf("%*d %*d",(int)strlen(name), (int)strlen(name), (int)strlen(surname), (int)strlen(surname));

	return 0;

}