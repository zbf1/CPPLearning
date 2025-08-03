#include<iostream>
using namespace std;

//编译器给起了一个通用名称


//加号运算符重载
class Person
{
//通过成员函数重载+号
//public:
//	Person operator+ (Person& p)
//	{
//		Person temp;
//		temp.m_A = this->m_A + p.m_A;
//		temp.m_B = this->m_B + p.m_B;
//		return temp;
//	}
public:

	int m_A;
	int m_B;
};

//通过全局函数重载“+”
Person operator+ (Person &p1 , Person &p2)
{
	Person p3;
	p3.m_A = p1.m_A + p2.m_A;
	p3.m_B = p1.m_B + p2.m_B;
	return p3;
}

//函数重载的版本
Person operator+(Person& p1, int num)
{
	Person p3;
	p3.m_A = p1.m_A + num;
	p3.m_B = p1.m_B + num;
	return p3;
}

void test01()
{
	Person p1;
	p1.m_A = 10;
	p1.m_B = 10;

	Person p2;
	p2.m_A = 10;
	p2.m_B = 10;

	//成员函数重载本质调用
	//Person p3 = p1.operator+(p2);

	//全局函数重载本质调用
	//Person p3 = operator+(p1,p2);

	Person p3 = p1 + p2;

	Person p4 = p1 + 20;

	cout << p3.m_A << endl;
	cout << p3.m_B << endl;

	cout << p4.m_A << endl;
	cout << p4.m_B << endl;
}

int main()
{
	test01();

	system("pause");

	return 0;
}