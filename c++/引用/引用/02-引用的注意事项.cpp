#include<iostream>
using namespace std;


int main()
{
	//注意事项
	//1、引用必须要初始化
	//int& b;//错误
	int a;
	int& b = a;//可行
	b = 10;
	cout << a << endl;

	//2、引用一旦初始化，就不可以更改
	int c = 20;
	//&b = c;//错误
	b = c;//可行，因为是赋值操作
	cout << a << endl;
	cout << c << endl;


	system("pause");

	return 0;
}