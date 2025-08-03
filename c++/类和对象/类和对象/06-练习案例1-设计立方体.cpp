#include<iostream>
using namespace std;
#include<string>

//设计立方体
class Cube
{
private:
	//长宽高
	int a;
	int b;
	int c;
public:
	//设置长宽高
	void set()
	{
		cout << "请输入长：" << endl;
		cin >> a;
		cout << "请输入宽：" << endl;
		cin >> b;
		cout << "请输入高：" << endl;
		cin >> c;
	}

	//获得长
	int get_len()
	{
		return a;
	}

	//获得宽
	int get_wid()
	{
		return b;
	}

	//获得高
	int get_hei()
	{
		return c;
	}

	//面积
	int area()
	{
		int s = (a * b + a * c + b * c) * 2;
		return s;
	}

	//体积
	int vol()
	{
		int v = a * b * c;
		return v;
	}

	//成员函数验证两个立方体是否一致
	void test02(Cube& c2)
	{
		if (a == c2.a && b == c2.b && c == c2.c)
		{
			cout << "两个立方体一致" << endl;
		}
		else
		{
			cout << "两个立方体不一致" << endl;
		}
	}
};

//全局函数验证两个立方体是否一致
void test01(Cube& c1, Cube& c2)
{
	int a1 = c1.get_len();//注意，封装中的函数需要写前缀
	int b1 = c1.get_wid();
	int he1 = c1.get_hei();

	int a2 = c2.get_len();
	int b2 = c2.get_wid();
	int he2 = c2.get_hei();

	if (a1 == a2 && b1 == b2 && he1 == he2)
	{
		cout << "两个立方体一致" << endl;
	}
	else
	{
		cout << "两个立方体不一致" << endl;
	}
}

int main()
{
	Cube c1;
	c1.set();
	cout << "立方体c1的面积为：" << c1.area() << endl;
	cout << "立方体c1的体积为：" << c1.vol() << endl;
	Cube c2;
	c2.set();
	
	//test01(c1, c2);
	c1.test02(c2);

	system("pause");

	return 0;
}