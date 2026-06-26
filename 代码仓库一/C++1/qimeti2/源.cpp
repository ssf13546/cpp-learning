/*题目描述： 
给定两个 m 阶矩阵 (m<=10) A 和 B, 按照如下要求对矩阵进行处理后得出运算结果。
1 、对矩阵 A 和 B 中的素数元素加 1, 再求矩阵 A 和 B 的和 C1, 即 C1=A+B 。
2 、对矩阵 A 和 B 中的奇数元素减 1, 再求矩阵 A 和 B 的差 C2, 即 C2=A-B。
3 、对矩阵 A 和 B 中的偶数元素乘 2, 再求矩阵 A 和 B 的积 C3, 即 C3=A*B 。
输入： 
第一行一个整数 m (m<=10)，代表矩阵 A 和 B 的阶数。
接下来有 2*m 行，每行有 m 个整数，整数之间用空格分隔，分别代表矩阵 A 和 B 。
输出： 
按照题目要求输出运算后的矩阵 C1 、C2 、C3, 共 3*m 行，每行 m 个元素，元素之间
用空格分隔，行尾无空格。
样例输入： 
3 
1 2 3 
4 5 6 
7 8 9 
2 3 4 
5 6 7 
8 9 10 
样例输出： 
4 7 8 
10 12 14 
16 17 19 
-2 0 -2 
0 -2 0 
-2 0 -2 
72 78 96 
249 192 339 */

#include<iostream>
using namespace std;

bool sushu(int a)//素数判断函数
{
	if (a == 1)
	{
		return false;
	}
	for (int i = 2; i < a; i++)
	{
		if (a% i== 0)
		{
			return false;
		}
	}
	return true;
}

int main()
{

	int m;
	cin >> m;
	int shuzu1[100][100];
	int shuzu2[100][100];
	int shuzu3[100][100];
	int shuzu4[100][100];
	int shuzu5[100][100];
	int shuzu6[100][100];

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cin >> shuzu1[i][j];
			shuzu3[i][j] = shuzu1[i][j];
			shuzu5[i][j] = shuzu1[i][j];
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cin >> shuzu2[i][j];
			shuzu4[i][j] = shuzu2[i][j];
			shuzu6[i][j] = shuzu2[i][j];
		}
	}

	for (int i = 0; i < m; i++)//1 、对矩阵 A 和 B 中的素数元素加 1, 再求矩阵 A 和 B 的和 C1, 即 C1=A+B 。
	{
		for (int j = 0; j < m; j++)
		{
			if (sushu(shuzu1[i][j]))
			{
				shuzu1[i][j]++;
			}
			if (sushu(shuzu2[i][j]))
			{
				shuzu1[i][j]++;
			}
			cout << shuzu1[i][j] + shuzu2[i][j]<<" ";
		}
		cout << endl;
	}

	
	for (int i = 0; i < m; i++)//2 、对矩阵 A 和 B 中的奇数元素减 1, 再求矩阵 A 和 B 的差 C2, 即 C2=A-B。
	{
		for (int j = 0; j < m; j++)
		{
			if (shuzu3[i][j]%2==1)
			{
				shuzu3[i][j]--;
			}
			if (shuzu4[i][j]%2==1)
			{
				shuzu4[i][j]--;
			}
			cout << shuzu3[i][j] - shuzu4[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < m; i++)//3 、对矩阵 A 和 B 中的偶数元素乘 2, 再求矩阵 A 和 B 的积 C3, 即 C3=A*B 。
	{
		for (int j = 0; j < m; j++)
		{
			if (shuzu5[i][j] % 2 == 0)
			{
				shuzu5[i][j] *= 2;
			}
			if (shuzu6[i][j] % 2 == 0)
			{
				shuzu6[i][j] *= 2;
			}
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < m; j++)
		{
			int sum = 0;
			for (int k = 0; k < m; k++)
			{
				sum += shuzu5[i][k] * shuzu6[k][j];
			}
			cout << sum << " ";
		}
		cout << endl;
	}
    


	/*
	
	
	
	                             *
								* *
							   * * *
					          * * * *
							 * * * * *
							* * * * * *
						   * * * * * * *
						  * * * * * * * *
						   * * * * * * *
						  * * * * * * * *
						 * * * * * * * * *
						* * * * * * * * * *
					  * * * * * * * * * * * *
								* *
								* *
								* *
								* *
								* *

	
	                                                      */

	return 0;
}