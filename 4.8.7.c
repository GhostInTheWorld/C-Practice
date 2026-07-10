#include <stdio.h>
#include <float.h>
int main(void)
{                                    //float精确位7（double15-17），计算机把4个字节里所有二进制位翻译成16位十进制，超过7位的是垃圾数据
	const double n1 = 1.0/3.0;
	const float n2 = 1.0/3.0;
	printf("%.6f %.6f\n",n1,n2);
	printf("%.12f %.12f\n", n1, n2);
	printf("%.16f %.16f\n", n1, n2);
	printf("%d %d\n",DBL_DIG,FLT_DIG);

	return 0;

}