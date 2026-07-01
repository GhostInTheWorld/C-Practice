/*创建一个整型变量toes，
并且将toes赋值为10
计算两倍和平方*/
#include <windows.h>
#include <stdio.h>
int main(void)
{
	SetConsoleOutputCP(65001);
	int toes;
	toes = 10;
	printf("toes = %d\n",toes);

	int toes_twice,toes_square;
	toes_twice = 2 * toes;
	toes_square = toes * toes;

	printf("toes的两倍是%d，toes的平方是%d。\n",toes_twice,toes_square);

	return 0;

}

//改进：c的标准，声明变量放在最前面。
//printf内部可以直接写计算，不用开辟内存空间