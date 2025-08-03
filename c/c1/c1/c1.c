#include<stdio.h>
#include<math.h>

int Atoi(const char Str[], int* Ret)
{
	int bool = 1,len = 0,b = 0;
	while (Str[len] != '\0')
	{
		len++;
	}
	for (int i = 0; i < len; i++)
	{
		int a = Str[i]-48;
		if (a < 10 || a == 32)
		{
			b += a * pow(10, len - i-1);
		}
		else
		{
			bool = 0;
			break;
		}
	}
	if (bool)
	{
		*Ret = b;
		return 1;
	}
	else
	{
		return 0;
	}
}

int main()
{
	int T;
	int X = Atoi("114514", &T);
	X = Atoi("114ab", &T);
	printf("X=%d,T=%d", X, T);

}