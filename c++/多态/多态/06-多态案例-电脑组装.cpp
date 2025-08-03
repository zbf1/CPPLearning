#include<iostream>
using namespace std;

class Cpu
{
public:
	virtual void DoCpu() = 0;
};

class Screen
{
public:
	virtual void DoScreen() = 0;
};

class Memory
{
public:
	virtual void DoMemory() = 0;
};

class IntelCpu :public Cpu
{
	void DoCpu()
	{
		cout << "IntelCpu 正在工作" << endl;
	}
};

class LenovoCpu:public Cpu
{
	void DoCpu()
	{
		cout << "LenovoCpu 正在工作" << endl;
	}
};

class IntelScreen :public Screen
{
	void DoScreen()
	{
		cout << "IntelScreen 正在工作" << endl;
	}
};

class LenovoScreen :public Screen
{
	void DoScreen()
	{
		cout << "LenovoScreen 正在工作" << endl;
	}
};

class IntelMemory :public Memory
{
	void DoMemory()
	{
		cout << "IntelMemory 正在工作" << endl;
	}
};

class LenovoMemory :public Memory
{
	void DoMemory()
	{
		cout << "LenovoMemory 正在工作" << endl;
	}
};

class Computer
{
public:

	Computer(Cpu* cpu, Screen* screen, Memory* memory)
	{
		m_cpu = cpu;
		m_screen = screen;
		m_memory = memory;
	}

	void doWork()
	{
		m_cpu->DoCpu();
		m_screen->DoScreen();
		m_memory->DoMemory();
	}

	//提供析构函数 释放三个电脑零件
	~Computer()
	{
		if (m_cpu != NULL)
		{
			delete m_cpu;
			m_cpu = NULL;
		}

		if (m_screen != NULL)
		{
			delete m_screen;
			m_screen = NULL;
		}

		if (m_memory != NULL)
		{
			delete m_memory;
			m_memory = NULL;
		}
	}

private:
	Cpu* m_cpu;
	Screen* m_screen;
	Memory* m_memory;
};

void test01()
{
	Cpu* IntelCpud  = new IntelCpu;
	Screen* IntelScreend = new IntelScreen;
	Memory* LenovoMemoryd = new LenovoMemory;

	cout << "第一台电脑开始工作" << endl;
	Computer*computer1 = new Computer(IntelCpud, IntelScreend, LenovoMemoryd);
	computer1->doWork();
	delete computer1;

	cout << "-----------------------------" << endl;

	cout << "第二胎电脑开始工作" << endl;
	Computer* computer2 = new Computer(new LenovoCpu, new LenovoScreen, new IntelMemory);
	computer2->doWork();
	delete computer2;
}
int main()
{
	test01();

	system("pause");

	return 0;
}