//提示输入一个人的名字和体重，计算体积，名字长度，占的内存，人体密度62.4
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#define density 62.4
int main(void)
{
	float weight,volumn;
	int size,letters;
	char name[40];

	size = sizeof(name);
	printf("Please enter your English name:");
	printf("________\b\b\b\b\b\b");
	scanf("%s",name);      //Name没有&前缀 
	printf("Okay,%s,What is your weight:________\b\b\b\b\b\b",name);
	scanf("%f",&weight);
	letters = strlen(name);
	volumn = density * weight;
	printf("You occupied %fm^3\n",volumn);
	printf("Your name's length is %d and your name occupied %d bytes.\n",letters,size);

	return 0;


}