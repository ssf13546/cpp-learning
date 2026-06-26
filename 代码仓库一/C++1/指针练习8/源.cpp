/*题目描述
编写一个 C++ 程序，实现一个函数 sortDescending，
该函数接受一个整数数组的指针和数组的长度作为参数，
使用指针操作将数组元素按降序排序。在 main 函数中，
读取数组的长度和数组元素，调用 sortDescending 函数对数组进行排序，
最后输出排序后的数组元素。

输入格式
第一行输入一个正整数 n（1 ≤ n ≤ 100），表示数组的长度。 
第二行输入 n 个整数，用空格分隔。

输出格式
输出排序后的数组元素，用空格分隔，最后一个元素后面没有额外的空格。

样例输入
5
3 1 4 1 5
样例输出
5 4 3 1 1*/

#include<iostream>
using namespace std;

void sortDescending(int* arr,int len)
{
    for (int i = 0; i < len; i++)
	{
		for (int j = 0; j < len - i - 1; j++)
		{
			if (arr[j] < arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j + 1] = temp;
			}
		}
	}
}

int main()
{
	int n;
	cin >> n;

	int* arr = new int[n];

	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	sortDescending(arr, n);

	for (int i = 0; i < n-1; i++)
	{
		cout << arr[i] << " ";
	}
	cout << arr[n - 1] << endl;

	delete[]arr;






	return 0;
}