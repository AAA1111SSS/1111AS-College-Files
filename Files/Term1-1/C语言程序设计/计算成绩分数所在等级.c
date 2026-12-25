#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int score ;
	char grade;
	scanf("%d", &score);//输入百分制成绩
	if (score >= 90) grade = 'A';
	if (score <= 89 && score >= 80) grade = 'B';
	if (score <= 79&& score >= 70)grade = 'C';
	if (score <= 69&& score >= 60)grade = 'D';
	if (score <= 60) grade = 'E';//以上均为判断成绩，并对应不同的等级
	printf("%c", grade);//输出等级
	return 0;
}