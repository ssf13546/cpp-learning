/*求最大公约数（10月24日）
题目 | #734

题目描述
求两个正整数的最大公约数。

输入
两个整数，中间用空格分隔

输出
两个整数的最大公约数

样例输入
12 15
样例输出
3*/

//欧几里得算法：通过不断用较大的数除以较小的数，直到余数为零，最后的除数就是最大公约数。

#include<iostream>
using namespace std;

int hanshu(int a, int b)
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

	cout << hanshu(m, n) << endl;
}

