#include<iostream>
using namespace std;

//函数默认参数

//如果我们自己传入数据，就用自己的数据，如果没有，那么用默认值
//语法：返回类型 函数名 （形参 = 默认值）
//int func1(int a = 10, int b, int c = 30)//错误，见下注意事项1
//{
//	return a + b + c;
//}

//注意事项
//1、如果某个位置已经有了默认参数，从左到右必须有默认值
//2、如果函数声明有默认函数，函数实现就不能有默认参数
//声明和实现只能有一个有默认参数
int func2(int a = 10, int b = 10);

//int func2(int a = 10, int b = 10)//错误，参数重定义
//{
//	return a + b;
//}
int func2(int a, int b)//正确
{
	return a + b;
}

int func(int a = 10, int b = 20, int c = 30)//正确
{
	return a + b + c;
}
int main()
{
	//cout << func() << endl;

	cout << func2(10, 10) << endl;

	system("pause");

	return 0;
}