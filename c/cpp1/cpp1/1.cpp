#include<iostream>
using namespace std;

int main()
{
	int num, price, total;
	cout << "请输入客户购买雨伞的数量：";
	cin >> num;
	switch ((num>0?1:0)+(num>49?1:0)+(num>99?1:0)+(num>199?1:0)+ (num > 299 ? 1 : 0))
	{
	case 1:
		price = 38;
		break;
	case 2:
		price = 35;
		break;
	case 3:
		price = 32;
		break;
	case 4:
		price = 30;
		break;
	case 5:
		price = 28;
		break;
	default:
		price = 0;
		break;
	}
	total = price * num;
	cout << "客户购买总金额为：" <<total<< endl;

	system("pause");
	return 0;
}