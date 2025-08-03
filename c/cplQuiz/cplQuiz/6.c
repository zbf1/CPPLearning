#include<stdio.h>

int main(void)
{
	int N = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			printf("%d\t",i*j);
			
		}
		printf("\n");
	}
		


}