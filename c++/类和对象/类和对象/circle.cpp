#include"circle.h"


void Circle::test01(Point& p)
{
	if (cir_r * cir_r == (p.po_x - cir.po_x) * (p.po_x - cir.po_x) + (p.po_y - cir.po_y) * (p.po_y - cir.po_y))
	{
		cout << "点在圆上" << endl;
	}
	else if (cir_r * cir_r > (p.po_x - cir.po_x) * (p.po_x - cir.po_x) + (p.po_y - cir.po_y) * (p.po_y - cir.po_y))
	{
		cout << "点在圆内" << endl;
	}
	else
	{
		cout << "点在圆外" << endl;
	}
}
void Circle::set_cir()
{
	cout << "请输入圆心x坐标：" << endl;
	cin >> cir.po_x;
	cout << "请输入圆心y坐标：" << endl;
	cin >> cir.po_y;
	cout << "请输入圆的半径：" << endl;
	cin >> cir_r;
}