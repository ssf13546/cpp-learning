#include<iostream>
using namespace std;

//冒泡排序函数  参数1：数组的首地址  参数2：数组长度
void bubbleSort(int *arr,int len)
{
	for (int i = 0; i < len - 1; i++)
	{
		for (int j = 0; j < len - i - 1; j++)
		{
			//如果j>j+1的值  交换数字
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

//打印数组
void printArray(int* arr, int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}



int main()
{
	//7.8 指针.数组.函数
	//案例描述：封装一个函数，利用冒泡排序，实现对整型数组的升序排列
	//1.创建数组
	int arr[10] = { 6,5,4,9,8,2,1,7,3,0 };
	int len = sizeof(arr) / sizeof(arr[0]);//数组长度

	//2.创建函数实现冒泡排序
	bubbleSort(arr, len);

	//3.打印排序后的数组
	printArray(arr, len);

	return 0;
}