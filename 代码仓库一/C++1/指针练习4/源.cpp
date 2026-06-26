/*题目描述
在 C++ 里编写一个程序，借助指针动态分配一个长度为 n 的整数数组，接着往数组里输入 n 个整数，然后用指针将数组元素进行逆序存储，最后输出逆序后的数组元素。

输入格式
第一行输入一个正整数 n（1 ≤ n ≤ 1000），它代表数组的长度。 第二行输入 n 个整数，这些整数之间用空格分隔。

输出格式
输出逆序后的数组元素，元素之间用一个空格分隔，最后一个元素后面没有额外的空格。

样例输入
5
1 2 3 4 5
样例输出
5 4 3 2 1*/

#include<iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int* arr = new int[n];
	int* arr1 = new int[n];
	int* q = arr1;

	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	for (int* p = arr+n-1; p >=arr; p--)//arr+n-1正确；arr+n错误
	//arr + n - 1 是数组 arr 最后一个元素的地址（arr[n-1]），
	//指针 p 会从这个位置开始。
	{                                   //p>=arr正确；p>arr错误
		*q = *p;
		q++;
	}
	//指针 p 会遍历到 arr[1]，但不包括 arr[0]，即 arr 数组中的第一个元素。
	//在输出时，arr1 中的所有元素会被存储，循环的结束条件是 p > arr，
	//意味着不会复制 arr[0] 到 arr1[0]。如果你希望复制 arr[0]，可以改为 p >= arr。
	for (int i = 0; i < n-1; i++)
	{
		cout << arr1[i] << " ";
	}
	cout << arr1[n - 1];

	delete[]arr;
	delete[]arr1;

	return 0;
}