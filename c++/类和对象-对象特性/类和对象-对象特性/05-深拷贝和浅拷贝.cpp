#include<iostream>
using namespace std;

//深拷贝和浅拷贝

class Person
{
public:
	Person()
	{
		cout << "Person的默认构造函数调用" << endl;
	}
	Person(int age,int height)
	{
		m_Age = age;
		m_Height = new int(height);
		cout << "Person的有参构造函数调用" << endl;
	}


	//自己实现拷贝构造函数 解决浅拷贝带来的问题
	Person(const Person& p)
	{
		cout << "Person 拷贝构造函数调用" << endl;
		m_Age = p.m_Age;
		//m_Height = p.m_Height;//编译器默认实现的操作

		//深拷贝操作

		m_Height = new int(*p.m_Height);
	}
	~Person()
	{
		//析构代码，将堆区开辟数据做释放操作
		if (m_Height != NULL)
		{
			delete m_Height;
			m_Height = NULL;
		}
		//这个代码有问题，问题出在系统默认拷贝构造函数属于浅拷贝，指针的拷贝只是复制了指针指向的地址，导致默认析构函数两次清空堆区数据
		//第一次堆区数据已被清空，第二次清空请求属于非法操作，系统会崩
		//解决方法，深拷贝
		cout << "Person的默认析构函数调用" << endl;
	}
	int m_Age;
	int* m_Height;//身高
};

void test01()
{
	Person p1(18,160);

	cout << "p1的年龄为：" << p1.m_Age << endl;
	cout << "p1的身高为：" << *p1.m_Height << endl;

	Person p2(p1);

	cout << "p2的年龄为：" << p2.m_Age << endl;
	cout << "p2的年龄为：" << *p2.m_Height << endl;
}

int main()
{
	test01();

	system("pause");

	return 0;
}