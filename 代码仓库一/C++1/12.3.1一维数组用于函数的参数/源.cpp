/*一维数组用于函数的参数
	* 一维数组用于函数的参数时，只能传数组的地址，
	并且必须把数组长度也传进去，除非数组中有最后一个元素的标志
	*书写方法有两种
	* void func(int* arr,int len)
	* void func(int arr[],int len)
	*
	* 注意：
	* 在函数中，可以用数组表示法，也可以用指针表示法
	* 在函数中，不要对指针名用sizeof运算符，它不是数组名
	*/

#include<iostream>
using namespace std;

/*错误：不要对指针名用sizeof运算符
void func(int arr[])
{
	for (int i = 0, i < sizeof(arr) / sizeof(int); i++)
	{
		cout << "arr[" << i << "]的值是：" << arr[i] << endl;//用数组表示法操作指针
	}
}*/

void func(int* arr, int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << "arr[" << i << "]的值是：" << arr[i] << endl;
	}
}

int main()
{
	int a[] = { 2,8,4,6,7,1,9 };
	func(a, sizeof(a)/sizeof(int));







}