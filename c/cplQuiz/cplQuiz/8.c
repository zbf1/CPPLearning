#include<stdio.h>

int main(void)
{
	int num, k = 0;
	printf("please enter a number:\n");
	scanf_s("%d", &num);
	for (int i = 1; i <= num; i++)
	{
		if (num % i == 0 && i != 1 && i != num) 
		{
			printf("the number isn't prime");
			k = 1;
			break;
		}
		
	}
	if (k == 0)
	{
		printf("the number is prime");
	}
}