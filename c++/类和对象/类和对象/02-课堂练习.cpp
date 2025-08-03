#include<iostream>
using namespace std;
#include<string>
//设计一个学生类
//属性：姓名、学号
//可以赋值，可以显示


//类中的属性和行为称为成员
//属性 成员属性 成员变量
//行为 成员函数 成员方法

class Student
{
	//公共权限
public:

	//属性
	//姓名
	string name = "请输入姓名";
	//学号
	int num = 0;


	//行为
	//赋值
	void giv()
	{
		cout << "请输入学生姓名：" << endl;
		cin >> name;
		cout << "请输入学生学号：" << endl;
		cin >> num;
	}

	//显示
	void prin()
	{
		cout << "学生姓名：" << name<<endl;
		cout << "学生学号：" << num<<endl;
	}
};


int main()
{
	Student s1;
	s1.giv();
	s1.prin();

	system("pause");

	return 0;
}