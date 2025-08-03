#include<iostream>
using namespace std;
//
//void showInfo(int len, int a[])
//{
//	cout << "排序结果为：" << endl;
//	cout << "数组a[] = " << "{";
//	for (int i = 0; i < len-1; i++)
//	{
//		cout << a[i] << ", ";
//	}
//	cout << a[len - 1] << "}" << endl;
//}
//
//template<typename T>
//void swapNum(T& a, T& b)
//{
//	T temp = a;
//	a = b;
//	b = temp;
//}

template<typename T>
void sortNum(T a[],int len)
{
	for (int i = 0; i < len; i++)
	{
		int maxNum = i;
		for (int j = i + 1; j < len; j++)
		{
			if (a[maxNum] < a[j])
			{
				maxNum = j;
			}
			
		}
		if (maxNum != i)
		{
			T temp = a[i];
			a[i] = a[maxNum];
			a[maxNum] = temp;
		}
		
	}

	cout << "排序结果为：" << endl;
	for (int i = 0; i < len; i++)
	{
		cout << a[i]<<" ";
	}
	cout << endl;
}

void test01()
{
	int a[] = { 7,9,2,5,4,8 };
	
	int len = sizeof(a) / sizeof(a[0]);
	sortNum<int>(a,len);
}

void test02()
{
	char a[] =  "abcdef" ;
	int len = sizeof(a) / sizeof(a[0]);
	sortNum<char>(a, len);
}

int main()
{

	test01();
	test02();

	system("pause");

	return 0;
}