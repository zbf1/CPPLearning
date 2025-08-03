#include<iostream>
using namespace std;


//继承中的同名静态成员处理方式

class Base
{
public:
	static int m_A;

	static void func()
	{
		cout << "Base 同名函数调用" << endl;
	}

	static void func(int)
	{
		cout << "Base（） 同名函数调用" << endl;
	}
};

int Base:: m_A = 100;
class Son :public Base
{
public:
	static int m_A;

	static void func()
	{
		cout << "Son 同名函数调用" << endl;
	}
};
int Son::m_A = 200;

//同名静态属性
void test01()
{
	//1、通过对象访问
	Son s;
	cout <<"m_A = "<< s.m_A << endl;
	cout << "Base m_A = " << s.Base::m_A << endl;

	//2、通过类名访问
	cout << "通过类名访问：" << endl;
	cout << "Son m_A = " << Son::m_A << endl;
	//第一个::代表通过类名方式访问 第二个::代表访问父类作用域下
	cout << "Base m_A = " << Son::Base::m_A << endl;
}

//同名静态成员函数
void test02()
{
	//1、通过对象访问
	Son s;
	s.func();
	s.Base::func();
	//2、通过类名访问
	Son::func();
	Son::Base::func();

	//子类出现和父类同名静态函数，会隐藏所有父类中同名函数
	//重载的条件是在同一作用域下
	Son::Base::func(100);
}
int main()
{
	//test01();

	test02();

	system("pause");

	return 0;
}