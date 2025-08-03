#include<iostream>
using namespace std;

//作用：函数传参时，可以利用引用的技术让形参修饰形参
//优点：可以简化指针修改实参

//交换函数

//1、值传递
void mySwap01(int a, int b)
{
	int temp = a;
	a = b;
	b = temp;
}
//2、地址传递
void mySwap02(int* a, int* b)
{
	/*int* temp = a;
	a = b;
	b = temp;*/
	//上面类似值传递，不能改变实参,函数中指针a和指针b进行互换，未影响a和b
	//下面地址传递，可以改变实参，*类似指针指向内存的修改
	int temp = *a;
	*a = *b;
	*b = temp;
}
//3、引用传递
void mySwap03(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}

int main()
{
	int a = 10;
	int b = 20;

	mySwap01(a, b);
	cout << "mySwap01" << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	mySwap02(&a, &b);
	cout << "mySwap02" << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	mySwap03(a, b);//引用传递，形参会修饰实参
	cout << "mySwap03" << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;


	system("pause");

	return 0;
}