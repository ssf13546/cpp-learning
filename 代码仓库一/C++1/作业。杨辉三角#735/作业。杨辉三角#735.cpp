/*杨辉三角（10月24日）
题目 | #735

题目描述
编写函数，形成n阶杨辉三角形。在主函数中调用该函数，形成杨辉三角形，并输出结果。

输入
一个整数n

输出
n阶杨辉三角

样例
输入样例

5
输出样例

1
1 1
1 2 1
1 3 3 1
1 4 6 4 1*/

/*解题思路：
1.我们使用一个二维数组或一个列表的列表来存储杨辉三角。
2.逐行填充每一行的元素，遵循杨辉三角的构建规则。
3.最终输出所有行的内容。*/

/*步骤：
1.输入一个整数 n，表示杨辉三角的阶数。
2.使用二维数组来存储杨辉三角。   
   第一行和最后一行的元素是 1。
   其他位置的元素是由上一行相邻两个元素之和得到的。
3.打印杨辉三角。*/

#include<iostream>
#include<vector>//vector是一个动态数组，可以方便的储存并自动调整大小
using namespace std;

void hanshu(int n)//void表示该函数没有返回值
{
	vector<vector<int>>shuzu(n);//创建一个二维vector数组shuzu。它包含n行，每行都是一个vector<int>,用来储存该行的元素

	for (int i = 0; i < n; ++i)
	{
		shuzu[i].resize(i + 1);//每行的元素个数为i+1

		//填充每行的元素
		for (int j = 0; j <= i; ++j)
		{
			if (j == 0 || j == i)
			{
				shuzu[i][j] = 1;
			}
			else
			{
				shuzu[i][j] = shuzu[i - 1][j - 1] + shuzu[i - 1][j];
			}
		}
	}

	//打印杨辉三角
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j <= i; ++j)
		{
			cout << shuzu[i][j] << " ";
		}
		cout << endl;
	}
}


int main()
{
	int n;
	cin >> n;

	hanshu(n);

	return 0;
}