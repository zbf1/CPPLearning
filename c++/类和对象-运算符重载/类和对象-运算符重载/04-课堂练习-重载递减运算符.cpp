#include<iostream>
using namespace std;

//创建Num类
class NumInt
{
	friend ostream& operator<<(ostream& cout, NumInt num);
public:
	//m_Num初始化
	NumInt():m_Num(0){}

	//前置递减成员函数
	NumInt& operator-- ()
	{
		m_Num--;
		return *this;
	}

	//后置递减成员函数
	NumInt operator-- (int)
	{
		NumInt temp = *this;
		m_Num--;
		return temp;
	}
private:
	int m_Num;
};

//重载左移运算符
ostream& operator<<(ostream& cout, NumInt num)
{
	cout << "num = " << num.m_Num << endl;
	return cout;
}

//测试前置递减
void test01()
{
	NumInt num;
	cout << --num << endl;
}

//测试后置递减
void test02()
{
	NumInt num;
	cout << num-- << endl;
	cout << num << endl;
}

int main()
{
	test01();
	test02();

	system("pause");

	return 0;
}