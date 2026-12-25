#include <stdio.h>
int main()
{
	int key;
	key = 4;//¶¨ÒåÃÜÔ¿Îª4
	char c1 ='C';
	char c2 = 'h';
	char c3 = 'i';
	char c4 = 'n';
	char c5 = 'a';
	printf("\n%c%c%c%c%c", c1, c2, c3, c4, c5);
	c1 = c1 + key;
	c2 = c2 + key;
	c3 = c3 + key;
	c4 = c4 + key;
	c5 = c5 + key;
	putchar(c1);
	putchar(c2);
	putchar(c3);
	putchar(c4);
	putchar(c5);
	printf("\n%c%c%c%c%c", c1, c2, c3, c4, c5);
	return 0;
}