/*指针练习（二）
题目 | #874

题目描述
编写一个 C++ 程序，使用指针来找出数组中的最大值。程序需要先读取数组的长度 n，然后读取 n 个整数存入数组，接着使用指针遍历数组，找出其中的最大值并输出。

输入格式
第一行输入一个整数 n（1 <= n <= 1000），表示数组的长度。 第二行输入 n 个整数，用空格分隔。

输出格式
输出数组中的最大值。

样例输入
5
3 7 2 9 4
样例输出
9*/

/*错误：
#include<iostream>
#include<vector>
using namespace std;

void func(int* arr,int len)
{
	int max = arr[0];
    for (int i=1; i < len; i++)
    {
		if (max < arr[i])
		{
			max = arr[i];
		}
	}
	cout << max << endl;
}




int main()
{
	int n;
	cout << "请输入数组的长度:" << endl;
	cin >> n;
	if (1 <= n && n <= 1000)
	{
		vector<int>arr(n);
		cout << "请输入数组的元素：" << endl;
		for (int i=0; i < n; i++)
		{
			cin >> arr[i];
		}

		func(arr.data(), n);

	}
	else
	{
		cout << "输入错误" << endl;
	}

	return 0;
}*/

/*错误：
#include<iostream>
using namespace std;

int func(int* arr, int len)
{
	int max = *arr;
	for (int* p=arr; p < arr+len; p++)
	{
		if (max < *p)
		{
			max =*p;
		}
	}
	return max;
}


int main()

{
	int n;
	cout << "请输入数组的长度：" << endl;
	cin >> n;
	
	if (n >= 0 && n <= 1000)
	{
		int* arr = new int[n];

		for (int i = 0; i < n; i++)
		{
			cin >> arr[i];
		}

		int max = func(arr, n);
		cout << max;

		delete[]arr;
	}
	else
	{
		cout << "输入错误" << endl;
	}
}*/

#include<iostream>
using namespace std;



int main()

{
	int n;
	cout << "请输入数组的长度：" << endl;
	cin >> n;

	if (n > 0 && n < 1000)
	{
		int* arr = new int[n];

		for (int i = 0; i < n; i++)
		{
			cin >> arr[i];
		}

		int max = *arr;
		for (int* p = arr; p < arr + n; p++)
		{
			if (max < *p)
			{
				max = *p;
			}
		}

		cout << max;

		delete[]arr;
	}
	else
	{
		return -1;
	}
}