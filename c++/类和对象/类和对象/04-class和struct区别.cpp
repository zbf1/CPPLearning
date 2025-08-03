#include<iostream>
using namespace std;

class C1
{
	int m_A;//默认权限 是 私有
};

struct C2
{
	int m_A;//默认权限 是 公共
};
int main()
{
	//struct 和 class 区别
	//struct 默认权限是 公共 public
	//class 默认权限是 私有 private

	C1 c1;
	C2 c2;
	//c1.m_A = 100;//在class默认权限是私有，所以不可以访问
	c2.m_A = 100;//在struct默认权限是公共，所以可以访问

	system("pause");

	return 0;
}