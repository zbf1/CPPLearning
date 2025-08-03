#include<stdio.h>

int main(void)
{
	int N = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &N);

	int sum = 0;

	//for
	/*for (int i = 1; i <= N; i++)
	{
		sum += i;
	}*/

	//while
	/*int i = 1;
	while (i <= N)
	{
		sum += i;
		i++;
	}*/

	//do while
	int i = 1;
	do
	{
		sum += i;
		i++;
	} while (i <= N);

	printf("the sum is %d", sum);


	printf("\n");
}