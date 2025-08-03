#include<stdio.h>

int main(void)
{
	int N,sum = 0;
	int num1=1, num2 = 1;
	printf("please enter a number:\n");
	scanf_s("%d", &N);
	if (N == 1)
	{
		printf("%d\n", num1);
	}
	else if (N == 2)
	{
		printf("%d %d\n", num1, num2);
	}
	else
	{
		printf("%d %d ", num1, num2);
		for (int i = 3; i <= N; i++)
		{
			sum = num1 + num2;
			printf("%d ", sum);
			num1 = num2;
			num2 = sum;
		}
	}
	
}