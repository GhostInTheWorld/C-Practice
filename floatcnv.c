#include <stdio.h>
int main(void)
{
	float n1 = 3.0;
	double n2 = 3.0;
	long int n3 = 10000000;
	long int n4 = 2000000;

	printf("%.1e,%.1e,%.1e,%.1e\n",n1,n2,n3,n4);
	printf("%ld,%ld\n",n3,n4);
	printf("%ld,%ld,%ld,%ld\n",n1,n2,n3,n4);

	printf("I have many ways");
	printf(" to print a long string.\n");
	printf("First is \
enter.\n");
	printf("second is " "to use" " multiple quotation marks.\n");


	return 0;
}