#include<stdio.h>

int main(void)
{
	int N = 0;
	int sum = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);
	for (int i = 1; i <= N; i++)
	{
		int x = 1;
		for (int j = 1; j <= i; j++)
		{
			x *= j;

		}
		sum += x;
		
	}
	printf("result is %d",sum);



}