#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() { 
	
	FILE* fp = fopen("e:/example/hello.txt", "r");
	int ch = getc(fp); // Read a character from the file 
	if (ch != EOF)     // Not reach the end of the file
		putchar(ch);
	char buffer[40];
	int number;
	int len = fgets(buffer, 25, fp); //what if(len==0)? 
	//int flag = fscanf(fp, "%s %d\n", buffer, &number);
	printf("\n");
	printf("%d %s\n",  len,buffer);
	fclose(fp);


	
	system("pause");
	return 0;
}