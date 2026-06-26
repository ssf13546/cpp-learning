/*题目描述
编写一个 C++ 程序，通过指针操作实现两个矩阵的相加。程序需要先读取两个矩阵的行数 m 和列数 n，接着分别读取两个矩阵的元素，然后使用指针完成矩阵相加的操作，最后输出相加后的矩阵。

输入格式
第一行输入两个正整数 m 和 n（1 ≤ m, n ≤ 100），表示矩阵的行数和列数。 接下来的 m 行，每行包含 n 个整数，用于输入第一个矩阵的元素。 再接下来的 m 行，每行包含 n 个整数，用于输入第二个矩阵的元素。

输出格式
输出相加后的矩阵，共 m 行，每行包含 n 个整数，整数之间用一个空格分隔，每行最后一个元素后面没有额外的空格。

样例输入
2 3
1 2 3
4 5 6
7 8 9
10 11 12
样例输出
8 10 12
14 16 18*/

#include<iostream>
using namespace std;

int main()
{
	int m, n;
	cin >> m >> n;

	int** a;//创建二维数组
	a = new int* [m];
	for (int i = 0; i < m; i++)
	{
		*(a + i) = new int[n];
	}
	int** b;
	b = new int* [m];
	for (int i = 0; i < m; i++)
	{
		*(b + i) = new int[n];
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> a[i][j];
		}
	}
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> b[i][j];
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << a[i][j] + b[i][j] << " ";
		}
		cout << endl;
	}

	/*for (int i = 0; i < n; i++)
	{
		delete[]a[i];
	}
	delete[]a;

	for (int i = 0; i < n; i++)
	{
		delete[]b[i];
	}
	delete[]b;*/

	for (int i = 0; i < m; i++)
	{
		delete[] a[i];
		delete[] b[i];
	}
	delete[]a;
	delete[]b;
}