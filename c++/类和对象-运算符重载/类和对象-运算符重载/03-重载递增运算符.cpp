#include<iostream>
using namespace std;

//重载递增运算符

//自定义整形
class MyInteger
{
	friend ostream& operator<< (ostream &cout, MyInteger m);
public:
	MyInteger():m_Num(0){}

	//重载前置++运算符
	MyInteger& operator++()
	{
		//先进行++运算
		m_Num++;

		//再将自身返回
		return *this;
	}

	//重载后置++运算符
	//void operator++(int) int代表占位参数，可以用于区分前置和后置递增

	//不可以返回引用，因为返回的类temp是局部变量，处于栈区，再次访问会导致非法操作
	MyInteger operator++(int)
	{
		//return *this;//返回结果之后，函数不继续运行了，所以要先记录结果，后返回
		//int temp = m_Num;//返回时要返回一个类，如果只创建一个整形的话，无法返回
		MyInteger temp = *this;
		m_Num++;
		return temp;
	}


private:
	int m_Num;
};

//重载左移运算符  返回引用是为了一直对一个数据进行递增操作
ostream& operator<< (ostream &cout, MyInteger m)
{
	cout << "m_Num = " << m.m_Num << endl;
	return cout;
}

void test01()
{
	MyInteger myint;
	cout << ++myint << endl;
}

void test02()
{
	MyInteger myint;
	cout << myint++ << endl;
	cout << myint << endl;
}
int main()
{
	//test01();

	test02();

	system("pause");

	return 0;
}