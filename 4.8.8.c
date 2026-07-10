#define _CRT_SECURE_NO_WARNINGS 1
#define PER_GALLON 3.785
#define PER_MILE 1.609
#include <stdio.h>
int main(void)
{
	float distance,gasoline;
	printf("Please enter your travel distance and gasoline consumption:");
	scanf("%f %f", &distance, &gasoline);
	printf("%.1f\n",distance/gasoline);

	printf("%.1f\n",((gasoline/PER_GALLON)/(distance * PER_MILE))*100);
	return 0;
}