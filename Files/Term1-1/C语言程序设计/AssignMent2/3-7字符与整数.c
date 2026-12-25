#include <stdio.h>
int main()
{
	printf("请输入两个字符c1,c2：");
	char c1 = getchar();
	char c2 = getchar();
	putchar(c1);
	putchar(c2);
	printf("%d,%d", c1, c2);
	return 0;
//回答（1）：应定义为字符型，若输入数字则会自动转换为对应ASCII码
//回答（2）：用printf函数输出十进制整数，即输出%d
//回答（3）：并不能，只有在ASCII码范围内的整形数即（0-255）之间才能进行互相替代
}