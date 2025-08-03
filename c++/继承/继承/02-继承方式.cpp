#include<iostream>
using namespace std;

//继承方式

//公共继承
class Base
{
public:
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};

class Son1 :public Base
{
public:
	void func()
	{
		m_A = 10;//父类中的公共权限成员 到子类中依然是公共权限
		m_B = 10;//父亲中的保护权限成员 到子类中依然是保护权限
		//m_C = 10;//父类中的四有权限成员 子类访问不到
	}
};

void test01()
{
	Son1 s1;
	s1.m_A = 100;
	//s1.m_B = 100;//到Son1中m_B是保护权限 类外访问不到
}
//保护继承
class Son2 :protected Base
{
	void func()
	{
		m_A = 100;//AB变为保护
		m_B = 100;
		//m_C = 100;//子类访问不到
	}
};

void test02()
{
	Son2 s2;
	//s2.m_A = 100;//到Son2中m_A是保护权限 类外访问不到
	//s2.m_B = 100;//到Son2中m_B是保护权限 类外访问不到
}

//私有继承
class Son3 :private Base
{
	void func()
	{
		m_A = 100;//AB变为私有
		m_B = 100;
		//m_C = 100;//子类访问不到
	}
};

void test03()
{
	Son3 s3;
	//s3.m_A = 100;//到Son3中m_A是私有权限 类外访问不到
	//s3.m_B = 100;//到Son3中m_B是私有权限 类外访问不到
}

class GrandSon3 :public Son3
{
public:
	void func()
	{
		//m_A = 100;//到Son3 中 AB为私有,不可继承
		//m_B = 100;
	}
};

int main()
{


	system("pause");

	return 0;
}