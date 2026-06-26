#include<iostream>
#include<vector>//用于储存输入的整数
using namespace std;

/*4个数排序（1107）
题目 | #748

题目描述
输入4个整数，按从小到大排序输出

输入
一行，4个整数，中间用空格分隔

输出
一行，排序后的结果，空格分隔，行尾无空格

样例
输入样例

1 17 8 19
输出样例

1 8 17 19*/

int main()
{
	vector<int>nums(4);//存储4个整数的数组

	for (int i = 0; i < 4; i++)//输入4个整数
	{
		cin >> nums[i];
	}

	for (int i = 0; i < 3; i++)//冒泡排序
	{
		for (int j = 0; j < 3; j++)
		{
			if (nums[j] > nums[j + 1])
			{
				int temp = nums[j];
				nums[j] = nums[j + 1];
				nums[j + 1] = temp;
			}
		}
	}

	for (int i = 0; i < 4; i++)
	{
		if (i != 0)
			cout << " ";
		cout << nums[i];
	}

	return 0;
}