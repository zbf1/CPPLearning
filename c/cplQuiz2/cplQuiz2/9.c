#include<stdio.h>



int main(void)
{
	int x = 0x12345678;
	printf("%x\n", x);
	printf("%X\n", x >> 16);
	printf("%X\n",x&0xFFFF);

}