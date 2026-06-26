/*绘制正方形（10月24日）
题目 | #739

题目描述
绘制边长为n的正方形，其四个角用“+”，横边用“-”，竖边用“|”表示。
当边长为n时，“-”有2n-1个，“|”有n-1个。

输入
一个整数n

输出
边长为n的正方形

样例输入
2
样例输出
+---+
|---|
+---+*/

#include<iostream>
using namespace std;

void hanshu(int n)
{
	
	//绘制顶边
	cout << "+";
	for (int i = 0; i < 2 * n - 1; i++)
	{
		cout << "-";
	}
	cout << "+" << endl;

	//绘制中间部分
	for (int i = 0; i < n - 1; i++)
	{
		cout << "|";
		for (int j = 0; j < 2 * n - 1; j++)
		{
			cout << "-";
		}
		cout << "|" << endl;
	}

	//绘制底边
	cout << "+";
	for (int i = 0; i < 2 * n - 1; i++)
	{
		cout << "-";
	}
	cout << "+" << endl;
}

int main()
{
	int n;
	cin >> n;

	hanshu(n);

	return 0;
}