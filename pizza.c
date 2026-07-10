#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#define PI 3.14159
int main(void)
{
	float area,circum,radius;
	printf("Radius:\n");
	scanf("%f",&radius);
	area = PI * (radius * radius);
	circum = 2 * PI * radius;
	printf("circum=%1.2f,area=%1.2f.",circum,area);
	printf("%c%f",'$',area * 40);
	return 0;
}