#include<stdio.h>

int main(void)
{
	int N = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);

	//for
	/*for (int i = 1; i <= N; i++)
	{
		printf("%d ", i);
	}*/

	//while
	/*int i = 1;
	while (i <= N)
	{
		printf("%d ", i);
		i++;
	}*/

	//do while
	int i = 1;
	do
	{
		printf("%d ", i);
		i++;
	} while (i <= N);

	printf("\n");
}