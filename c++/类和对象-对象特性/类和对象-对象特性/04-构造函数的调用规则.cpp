#include<iostream>
using namespace std;

//构造函数的调用规则
//1、创建一个类，C++编译器会给每个类至少添加三个函数
//默认构造（空实现）
//析构函数（空实现）
//拷贝构造（值拷贝）

//2、如果我们写了有参构造函数，编译器就不再提供默认构造，但提供拷贝构造函数
//（写了有参构造函数之后，不要创建默认构造函数的类，否则会报错）
//如果我们写了拷贝构造函数，编译器就不提供其他的普通构造函数

class Person
{
public:

	Person()
	{
		cout << "Person的默认构造函数" << endl;
	}
	Person(int age)
	{
		cout << "Person的有参构造函数调用" << endl;
		m_Age = age;
	}
	
	~Person()
	{
		cout << "Person的默认析构函数" << endl;
	}


	int m_Age;
};

void test01()
{
	Person p;
	p.m_Age = 18;

	Person p2(p);

	cout << "p2函数中年龄：" << p2.m_Age << endl;
}


int main()
{
	test01();

	system("pause");

	return 0;
}