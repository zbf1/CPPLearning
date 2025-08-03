#include<iostream>
using namespace std;
#include"point.h"
#include"circle.h"
//参数最好先设置成private，然后public里放一个get函数
//改着太麻烦了，就先不改了~

////封装点
//class Point
//{
//public:
//	//点x坐标
//	int po_x;
//	//点y坐标
//	int po_y;
//public:
//	//设置点参数
//	void set_po()
//	{
//		cout << "请输入点的x坐标：" << endl;
//		cin >> po_x;
//		cout << "请输入点的y坐标：" << endl;
//		cin >> po_y;
//	}
//};
////封装圆
//class Circle
//{
//public:
//	//判断点和圆的关系
//	void test01(Point& p)
//	{
//		if (cir_r * cir_r == (p.po_x - cir.po_x) * (p.po_x - cir.po_x) + (p.po_y - cir.po_y) * (p.po_y - cir.po_y))
//		{
//			cout << "点在圆上" << endl;
//		}
//		else if (cir_r * cir_r > (p.po_x - cir.po_x) * (p.po_x - cir.po_x) + (p.po_y - cir.po_y) * (p.po_y - cir.po_y))
//		{
//			cout << "点在圆内" << endl;
//		}
//		else
//		{
//			cout << "点在圆外" << endl;
//		}
//	}
//	//设置圆参数
//	void set_cir()
//	{
//		cout << "请输入圆心x坐标：" << endl;
//		cin >> cir.po_x;
//		cout << "请输入圆心y坐标：" << endl;
//		cin >> cir.po_y;
//		cout << "请输入圆的半径：" << endl;
//		cin >> cir_r;
//	}
//private:
//	Point cir;
//	//半径
//	int cir_r;
//};



int main()
{
	Circle c1;
	Point p1;
	c1.set_cir();
	p1.set_po();
	c1.test01(p1);
	system("pause");

	return 0;
}