#include<iostream>
using namespace std;

//多态

//动物类
class Animal
{
public:
	//虚函数
	virtual void speak()
	{
		cout << "动物在说话" << endl;
	}
};

//猫类
class Cat :public Animal
{
public:
	//重写  函数返回值类型 函数名 参数列表 完全相同
	void speak()
	{
		cout << "小猫在说话" << endl;
	}
};

//狗类
class Dog :public Animal
{
public:
	void speak()
	{
		cout << "小狗在说话" << endl;
	}
};
//执行说话的函数
//地址早绑定 在编译阶段确定函数地址
//如果想执行让猫说话，那么这个函数的地址就不能提前绑定，需要在运行阶段进行绑定，也就是地址晚绑定

//动态多态满足条件
//1、有继承关系
//2、子类重写父类虚函数

//动态多态使用
//父类的指针或者引用 指向子类对象
void doSpeak(Animal& animal)//Animal & animal = cat
{
	animal.speak();
}

void test01()
{
	Cat cat;
	doSpeak(cat);
	Dog dog;
	doSpeak(dog);
}
int main()
{
	test01();

	system("pause");

	return 0;
}


//vfptr - 虚函数（表）指针
//v - virtual
//f - function
//ptr - pointer

//vftable - 虚函数表   表内记录虚函数地址
//v - virtual
//f - function
//table - table

//&Animal::speak

//子类会继承父类指针和创建新的虚函数表
//子类重写父类中的虚函数
// 子类中的虚函数表   内部    会替换成   子类的函数地址

//当父类的指针或引用指向子类对象时，发生多态
//Animal& animal = cat;
//animal.speak()