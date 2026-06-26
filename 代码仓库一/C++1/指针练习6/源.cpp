/*题目描述
在 C++ 中编写一个程序，利用指针操作实现将一个整数数组中所有偶数元素移动到数组的前面，所有奇数元素移动到数组的后面，并且偶数元素和奇数元素内部的相对顺序保持不变。程序需要先读取数组的长度 n，再读取 n 个整数存入数组，最后输出处理后的数组。

输入格式
第一行输入一个正整数 n（1 ≤ n ≤ 1000），代表数组的长度。 第二行输入 n 个整数，整数之间用空格分隔。

输出格式
输出处理后的数组元素，元素之间用一个空格分隔，最后一个元素后面没有额外的空格。

样例输入
6
1 2 3 4 5 6
样例输出
2 4 6 1 3 5*/




#include<iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int* arr1 = new int[n];
	int* arr2 = new int[n];
	int* arr3 = new int[n];
	int j = 0,k = 0;

	for (int i = 0; i < n; i++)
	{
		cin >> arr1[i];
	}


  //for (int* p=arr1; p < arr1 + n - 1; p++)
	for (int* p=arr1; p < arr1 + n ; p++)//以确保所有元素都被处理
	{
	  //int j = 0, k = 0;被错误地重新初始化
	  //if ((*p + 1) % 2 == 0)//奇数
		if ( *p % 2 != 0 )
		{
			arr2[j] = *p;
			j++;
		}
		else//偶数
		{
			arr3[k] = *p;
			k++;
		}
	}

	//数组输出的问题：
	//输出时，应该在循环结束后，分别输出奇数和偶数的实际元素，
	//而不是输出数组的所有元素，避免出现未初始化的值
	for (int i = 0; i < k; i++)
	{
		arr1[i] = arr3[i];
	}
	for (int i = 0; i < j; i++)
	{
		arr1[i + k] = arr2[i];
	}
	
	for (int i = 0; i < (j + k - 1); i++)
	{
		cout << arr1[i] << " ";
	}
	cout << arr1[j + k-1];


	delete[]arr1;
	delete[]arr2;
	delete[]arr3;



	return 0;
}

/*优化：
*避免不必要的数组：你不需要使用三个数组 arr1，arr2 和 arr3。
可以通过直接操作一个数组来存储处理后的数据，这样节省空间并简化代码。
#include <iostream>
using namespace std;

int main() 
{
	int n;
	cin >> n;

	int* arr = new int[n];  // 只用一个数组存储所有元素
	int j = 0, k = 0;

	// 输入数组元素
	for (int i = 0; i < n; i++) 
	{
		cin >> arr[i];
	}

	// 先将偶数移到前面，奇数移到后面
	for (int i = 0; i < n; i++) 
	{
		if (arr[i] % 2 == 0) 
		{
			// 偶数，放在前面
			arr[k] = arr[i];
			k++;
		} 
		else 
		{
			// 奇数，暂时不管，最后处理
			arr[n - 1 - j] = arr[i];
			j++;
		}
	}

	// 输出处理后的数组
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;

	// 释放内存
	delete[] arr;

	return 0;
}*/

/*使用两个指针来实现这个目标
#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	int arr[n];  // 创建数组

	// 读取数组元素
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int* start = arr;      // 指向数组的开头
	int* end = arr + n - 1; // 指向数组的末尾

	// 使用双指针方法
	while (start < end) 
	{
		// 向前移动start指针，直到找到一个奇数
		while (start < end && *start % 2 == 0)
		{
			start++;
		}
		// 向后移动end指针，直到找到一个偶数
		
		while (start < end && *end % 2 != 0) 
		{
			end--;
		}

		// 如果start指针小于end指针，交换这两个元素
		if (start < end) 
		{
			swap(*start, *end);
			start++;
			end--;
		}
	}

	// 输出处理后的数组
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;

	return 0;
}
*/