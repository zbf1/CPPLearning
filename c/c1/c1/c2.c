#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int op1, op2, result;
	char op;
	printf("A very simple calculator.\n");
	printf("Enter the expression:");
	scanf("%d", &op1);
	op = getchar();
	scanf("%d", &op2);
	switch (op)
	{
	case'+':
		result = op1 + op2;
		break;
	case'-':
		result = op1 - op2;
		break;
	case'*':
		result = op1 * op2;
		break;
	case'/':
		result = op1 / op2;
		break;
	default:
		printf("´íÎó");
		break;
	}
	printf("=%d.\n", result);
}