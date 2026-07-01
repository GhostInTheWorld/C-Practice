//把英寻转换成英尺
#include <stdio.h>
#include <Windows.h>
int main(void)
{
	SetConsoleOutputCP(65001);
	int feet,fathoms;
	printf("请输入英寻：");
	scanf_s("%d",&fathoms);

	feet = 6 * fathoms;

	printf(" %d feet is %d fathoms.\n",feet,fathoms);
	printf("Yes,i said %d feet!\n",feet);

	return 0;
}