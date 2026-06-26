//第九章（类模板和元素排序）
/*
题目描述
设计一个类模板，实现任意类型数组的排序（升序），至少包括整型、字符、字符串类型。

输入
每组数据首先输入数组的长度n，由整型表示，之后顺序输入数组的元素。 共输入三组数据，分别为整型、字符、字符串类型。

输出
输出三组数据升序排序之后的结果。

样例输入
10
12 6 32 1 -2 19 345 0 -9 30
8
b u % 9 G Q a V
5
nankai university tianjin asd asdd
样例输出
-9 -2 0 1 6 12 19 30 32 345
% 9 G Q V a b u
asd asdd nankai tianjin university
提示
不需要实现循环输入； 不需要考虑n和数组实际输入的元素个数不同的情况。
*/

#include<iostream>
#include<vector>
using namespace std;

template<class T>
class leimoban//设计一个类模板，实现任意类型数组的排序（升序），至少包括整型、字符、字符串类型。
{
public:
	leimoban(int size, T arr[])
	{
		for (int i = 0; i < size; i++)
		{
			arr_.push_back(arr[i]);//arr_.push_back(arr[i]);：将数组元素逐一添加到 arr_ 中，arr_ 是一个 vector<T> 类型的容器，它能够存储动态数量的元素。
		}
	}

	void sort(arr_[], int n=size)//排序
	{
		for (int i = 0, i < n, i++)
		{
			if (arr_[i + 1] < p[i])
			{
				T temp = arr_[i];
				arr_[i] = arr_[i + 1];
				arr_[i + 1] = temp;
			}
		}
	}

	void print(arr_[], int n= size)
	{
		for (int i = 0; i < n; i++)
		{
			cout << arr_[i] << " ";
		}
		cout << endl;
	}
private:
	vector<T>arr_;
};

int main()
{
	//每组数据首先输入数组的长度n，由整型表示，之后顺序输入数组的元素。 共输入三组数据，分别为整型、字符、字符串类型。
	int n1;
	cin >> n1;
	vector<int>arr1;
	for (int i = 0; i < n1; i++)
	{
		cin >> arr1[i];
	}
	leimoban shiyanzu1(n1, arr1);


	

	//输出三组数据升序排序之后的结果。

}