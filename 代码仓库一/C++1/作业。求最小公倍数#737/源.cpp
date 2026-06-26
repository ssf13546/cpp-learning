/*最小公倍数（10月24日）
题目 | #737

题目描述
求两个正整数的最小公倍数。

输入
两个整数，中间用空格分隔

输出
两个整数的最小公倍数

样例输入
12 15
样例输出
60*/

/*思路：
1.先求最小公倍数
2.由 最小公倍数和最大公因数的乘积等于两个数的积 得最大公因数*/
#include<iostream>
using namespace std;

int gongbeishu(int a, int b)//求最小公倍数
{
	while (b != 0)
	{
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}

int main()
{
	int m, n;
	cin >> m >> n;

	int gbs=gongbeishu(m, n);

	int chengji = m * n;

	int gys = chengji / gbs;

	cout << gys << endl;

	return 0;
}