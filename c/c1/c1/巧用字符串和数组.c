#include<stdio.h>


int main()
{
	const int n = 5;
	int a[] = { 1,2,3,4,5 };
	for (int i = 0; i < n; i++)
		printf("%d%c", a[i], " \n"[i == n - 1]);
	
	system("pause");
	return 0;
}