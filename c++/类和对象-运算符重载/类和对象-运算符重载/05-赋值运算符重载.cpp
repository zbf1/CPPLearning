#include<iostream>
using namespace std;

//赋值运算符

class Person
{
public:
	Person(int age)
	{
		m_Age = new int(age);
	}

	//重载 赋值运算符
	Person& operator= (Person& p)
	{
		//应该先判断是否有属性在堆区，如果有先释放干净，然后在深拷贝
		if (m_Age != NULL)
		{
			delete m_Age;
			m_Age = NULL;
		}

		//编译器提供浅拷贝
		//m_Age = p.m_Age;
		
		//深拷贝
		m_Age = new int(*p.m_Age);
		return *this;
	}
	~Person()
	{
		if (m_Age != NULL)
		{
			delete m_Age;
			m_Age = NULL;
		}
	}

	int* m_Age;
};

void test01()
{
	Person p1(18);

	Person p2(20);

	Person p3(30);

	p2 = p1 = p3;//赋值操作

	cout << "p1的年龄为：" << *p1.m_Age << endl;

	cout << "p2的年龄为：" << *p2.m_Age << endl;

	cout << "p3的年龄为：" << *p3.m_Age << endl;
}
int main()
{
	test01();

	system("pause");

	return 0;
}