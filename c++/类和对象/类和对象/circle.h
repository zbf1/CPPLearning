#pragma once
#include<iostream>
using namespace std;
#include"point.h"
//封装圆
class Circle
{
public:
	//判断点和圆的关系
	void test01(Point& p);
	//设置圆参数
	void set_cir();
private:
	Point cir;
	//半径
	int cir_r;
};