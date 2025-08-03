#include<stdio.h>

int main(void)
{
	int N = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);

	int result = 1;

	for (int i = 1; i <= N; i++)
	{
		result *= i;
	}



	printf("the factorial of positive integer N is:\n%d", result);
}