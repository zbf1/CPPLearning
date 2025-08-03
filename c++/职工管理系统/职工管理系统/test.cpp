#include<iostream>
using namespace std;
#include<string>
#include<fstream>

class Person
{
public:
	int p_Num;//编号
	string p_Name;//姓名
	int p_work;//岗位
};

void Menu()
{
	cout << "*******************************************" << endl;
	cout << "*********  欢迎使用职工管理系统  **********" << endl;
	cout << "************   0.退出管理程序   ***********" << endl;
	cout << "************   1.增加职工信息   ***********" << endl;
	cout << "************   2.显示职工信息   ***********" << endl;
	cout << "************   3.删除离职职工   ***********" << endl;
	cout << "************   4.修改职工信息   ***********" << endl;
	cout << "************   5.查找职工信息   ***********" << endl;
	cout << "************   6.按照编号排序   ***********" << endl;
	cout << "************   7.清空所有文档   ***********" << endl;
	cout << "*******************************************" << endl;
	cout << endl;
	cout << "请输入您的选择" << endl;
};

void AddPerson()
{
	int Num;
	cout << "请输入增加员工数量：" << endl;
	cin >> Num;
	for (int i = 0; i < Num; i++)
	{
		Person p;
		cout << "请输入第 " << i + 1 << " 个新职工编号：" << endl;
		cin >> p.p_Num;
		cout << "请输入第 " << i + 1 << " 个新职工姓名：" << endl;
		cin >> p.p_Name;
		cout << "请选择第 " << i + 1 << " 个新职工岗位：" << endl;
		cout << "1、普通职工" << endl;
		cout << "2、经理" << endl;
		cout << "3、老板" << endl;
		cin >> p.p_work;
		ofstream ofs;
		if (i == 0)
		{
			ofs.open("text.txt", ios::out | ios::trunc);
		}
		else
		{
			ofs.open("text.txt", ios::out | ios::app);
		}
		ofs << p.p_Num << "	" << p.p_Name << "	" << p.p_work << endl;
		ofs.close();
	}
}

void LookPerson()
{
	ifstream ifs;
	ifs.open("text.txt", ios::in);
	if (!ifs.is_open())
	{
		cout << "文件打开失败" << endl;
		return;
	}
	char buf[1024] = { 0 };
	while (ifs >> buf)
	{
		cout << buf;
	}
	ifs.close();
}

int main()
{
	int num;
	
	while (1)
	{
		Menu();
		cin >> num;
		switch (num)
		{
		case 0:
			cout << "欢迎下次使用" << endl;
			return 0;
		case 1:
			AddPerson();
			break;
		case 2:
			LookPerson();
			break;
		case 3:
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			break;
		case 7:
			break;
		}
		system("pause");
		system("cls");
	}

	system("pause");

	return 0;
}