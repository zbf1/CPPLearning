#include<iostream>
using namespace std;

class AbstractDrinking
{
public:
	virtual void Boil() = 0;
	virtual void Brew() = 0;
	virtual void PourinCup() = 0;
	virtual void PutSomething() = 0;
	void makeDrink()
	{
		Boil();
		Brew();
		PourinCup();
		PutSomething();
	}
};

class Coffee :public AbstractDrinking
{
	virtual void Boil()
	{
		cout << "煮农夫山泉" << endl;
	};
	virtual void Brew()
	{
		cout << "冲泡咖啡" << endl;
	};
	virtual void PourinCup()
	{
		cout << "倒入杯中" << endl;
	};
	virtual void PutSomething()
	{
		cout << "加入牛奶和糖" << endl;
	};
};

class Tea :public AbstractDrinking
{
	virtual void Boil()
	{
		cout << "煮矿泉水" << endl;
	};
	virtual void Brew()
	{
		cout << "冲泡茶叶" << endl;
	};
	virtual void PourinCup()
	{
		cout << "倒入杯中" << endl;
	};
	virtual void PutSomething()
	{
		cout << "加入枸杞" << endl;
	};
};

void doWork(AbstractDrinking* abs)
{
	abs->makeDrink();
	delete abs;//释放
}

void test01()
{
	//制作咖啡
	doWork(new Coffee);

	cout << "--------------" << endl;

	//制作茶
	doWork(new Tea);
}

int main()
{
	test01();

	system("pause");

	return 0;
}