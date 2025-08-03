#include<iostream>
using namespace std;

//继承中同名成员处理
class Base
{
public:
	Base()
	{
		m_A = 100;
	}

	void func()
	{
		cout << "Base 同名函数调用" << endl;
	}

	void func(int a)
	{
		cout << "Base(int a)同名函数调用" << endl;
	}
	int m_A;
};

class Son:public Base
{
public:
	Son()
	{
		m_A = 200;
	}

	void func()
	{
		cout << "Son同名函数调用" << endl;
	}

	

	int m_A;
};

//同名成员属性处理
void test01()
{
	Son s;
	cout << "Son 下 m_A = " << s.m_A << endl;
	//如果通过子类对象 访问到父类中的成员 需要加入一个作用域
	cout << "Base 下 m_A = " << s.Base::m_A << endl;

}

//同名成员函数处理
void test02()
{
	Son s;

	s.func();
	s.Base::func();

	//如果子类出现和父类同名的成员函数，子类同名成员函数会隐藏掉父类中所有的同名成员函数
	//s.func(100);
	
	//如果想访问父类中被隐藏的同名成员函数，需要加作用域
	s.Base::func(100);
}

int main()
{
	//test01();

	test02();

	system("pause");

	return 0;
}