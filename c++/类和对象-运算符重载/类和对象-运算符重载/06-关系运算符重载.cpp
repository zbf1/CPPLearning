#include<iostream>
using namespace std;
#include<string>

class Person
{
public:

	Person(int age, string name)
	{
		m_Age = age;
		m_Name = name;
	}

	bool operator== (Person& p)
	{
		if (m_Age == p.m_Age && m_Name == p.m_Name)
		{
			return 1;
		}
		else
		{
			return 0;
		}


	}

private:
	int m_Age;
	string m_Name;
};

void test(Person& p1, Person& p2)
{
	if (p1 == p2)
	{
		cout << "p1和p2相等" << endl;
	}
	else
	{
		cout << "p1和p2不相等" << endl;
	}
}

int main()
{

	Person p1(15, "张三");
	Person p2(20, "李四");

	test(p1, p2);

	p1 = p2;
	test(p1, p2);


	system("pause");

	return 0;
}