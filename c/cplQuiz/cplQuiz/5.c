#include<stdio.h>

int main(void)
{
	int N = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);

	int result = 0;
	

	for (int i = 1; i <= N; i++)
	{
		int num = 1;
		for (int j = 1; j <= i; j++)
		{
			num *= j;
		}
		result += num;
	}


	printf("the result is:\n%d", result);
}