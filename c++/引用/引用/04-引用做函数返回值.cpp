#include<iostream>
using namespace std;

//引用做函数的返回值
//1、不要返回局部变量的引用
int& test01()
{
	int a = 10;//局部变量存放在四区中的 栈区
	return a;

}

//2、函数的调用可以作为左值
int& test02()
{
	static int a = 10;//静态变量，存放在全局区，在程序结束后系统释放
	return a;

}

int test03()
{
	static int a = 19;
	return a;
}
int main()
{
	//int& ref = test01();
	//cout << "ref = " << ref << endl;//结果错误，编译器未保存栈区中的数据

	int& ref2 = test02();
	cout << "ref2 = " << ref2 << endl;
	cout << "ref2 = " << ref2 << endl;

	test02() = 1000;//如果函数的返回值是引用，这个函数调用可以作为左值
	cout << "ref2 = " << ref2 << endl;
	cout << "ref2 = " << ref2 << endl;

	int ref3 = test03();
	int& ref4 = ref3;
	cout << "ref3 = " << ref3 << endl;
	cout << "ref3 = " << ref3 << endl;

	cout << "ref4 = " << ref4 << endl;
	cout << "ref4 = " << ref4 << endl;

	system("pause");

	return 0;
}