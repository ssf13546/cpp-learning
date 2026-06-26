//案例描述
/*
* 利用函数模板封装一个排序函数，可以对不同数据类型数组进行排序
* 排序规则:从大到小，排序算法：选择排序
* 分别利用char数组和int数组金进行排序
*/

#include<iostream>
using namespace std;


template<class T>
void huanwei(T& a,T&b)
{
	T temp = a;
	a = b;
	b = temp;
}

template<class T>
void paixu(T&arr,int len)//选择排序
{
	for (int i = 0; i < len; i++)
	{
		int max = i;//认定最大值的下标
		for (int j = i + 1; j < len; j++)
		{
			//认定的最大值比遍历出的最大值小，则j下标的元素才是真正的最大值
			if (arr[max] < arr[j])
			{
				max = j;//更新最大值下标
			}
		}
		if (max != i)
		{
			//交换max和i元素
			huanwei(arr[max], arr[i]);
		}
	}

}

//打印数组的模板
template <class T>
void PrintArr(T arr[], int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

void text01()
{
	char charArr[] = "badcfe";
	int num = sizeof(charArr) / sizeof(char);
	paixu(charArr, num);
	PrintArr(charArr, num);
}


void test02()
{
	int intArr[] = { 4,3,7,6,8,9,7 };
	int num2 = sizeof(intArr) / sizeof(int);
	paixu(intArr, num2);
	PrintArr(intArr, num2);
}

int main()
{
	text01();
	test02();

}

