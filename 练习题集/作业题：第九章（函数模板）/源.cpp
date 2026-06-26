//第九章（函数模板）
/*
题目描述
编制如下两个函数模板，用于完成所指定的功能；并编制主函数对它们进行调用：

template <class T> void Print(T *p, int n) {...}
template <class T> void GtLever(T *p, int n, T lever){...}
其中，函数模板Print将数组p的前n个元素显示在屏幕上；函数模板Gtlever将p数组前n个元素中大于lever的各个元素， 依次移动到该数组的最前部，而后通过调用Print将p中大于lever的各元素显示在屏幕上。对于char型变量，按对应的ascii码比较大小。

输入
输入一共有两行，第一行为输入数组类型 (只需考虑int, float, char)，数组长度，n的取值； 第二行为数组每一位的取值，lever的取值。

输出
输出有一行，数组前n个元素中大于lever的项（保持原有的顺序）

样例输入
char 5 5
a b c d e b
样例输出
c d e
*/

#include<iostream>
using namespace std;

template<class T>
void Print(T* p, int n)//函数模板Print将数组p的前n个元素显示在屏幕上
{
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << " ";
	}
	cout << endl;
}
 
template <class T>
void GtLever(T* p, int n, T lever)//函数模板Gtlever将p数组前n个元素中大于lever的各个元素， 依次移动到该数组的最前部，而后通过调用Print将p中大于lever的各元素显示在屏幕上。对于char型变量，按对应的ascii码比较大小。
{
	int j = 0;
	//先将大于Lever的元素移动到数组前面
	for (int i = 0; i < n; i++)
	{
		if (p[i] > lever)
		{
			swap(p[i], p[j]);
			j++;
		}
	}
	//打印大于lever的元素
	Print(p, j);
}

int main()
{
	//输入一共有两行，第一行为输入数组类型 (只需考虑int, float, char)，数组长度，n的取值； 
	//第二行为数组每一位的取值，lever的取值。


	string type;//定义一个字符串变量 type，用于存储输入的数据类型（如 int、float 或 char）。
	int m, n;
	cin >> type >> m >> n;

	if (type == "int")
	{
		int *arr1=new int[m];
		for (int i = 0; i < m; i++)
		{
			cin >> arr1[i];
		}
		int lever;
		cin >> lever;
		GtLever(arr1, n, lever);
	}
	else if (type == "float")
	{
		float* arr2 = new float[m];
		for (int i = 0; i < m; i++)
		{
			cin >> arr2[i];
		}
		float lever;
		cin >> lever;
		GtLever(arr2,n,lever );
	}
	else  if (type == "char")
	{
		char* arr3 = new char[m];
		for (int i = 0; i < m; i++)
		{
			cin >> arr3[i];
		}
		char lever;
		cin >> lever;
		GtLever(arr3, n, lever);
	}
}