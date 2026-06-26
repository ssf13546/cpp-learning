//一维数组和指针

#include<iostream>
using namespace std;

int main()
{
	/*1.指针的算数
	* 将一个整型变量加1后，其值将增加1
	* 但是，将指针变量（地址的值）加1后，增加的量等于它指向的数据类型的字节数*/

	char a;     cout << "sizeof(char)=" << sizeof(char) << endl;//1
	short b;    cout << "sizeof(short)=" << sizeof(short) << endl;//2
	int c;      cout << "sizeof(int)=" << sizeof(int) << endl;//4
	double d;   cout << "sizeof(double)=" << sizeof(double) << endl;//8

	cout << "a的地址是：" << (void*)&a << endl;
	cout << "a的地址+1是：" << (void*)(&a + 1) << endl;

	cout << "b的地址是：" << (void*)&b << endl;
	cout << "b的地址+1是：" << (void*)(&b + 1) << endl;

	cout << "c的地址是：" << (void*)&c << endl;
	cout << "c的地址+1是：" << (void*)(&c + 1) << endl;

	cout << "d的地址是：" << (void*)&d << endl;
	cout << "d的地址+1是：" << (void*)(&d + 1) << endl;

	/*2.数组的地址
	* 数组在内存中占用的空间是连续的
	* C++中将数组名解释为数组第0个元素的地址
	* 数组第n个元素的地址是：数组首地址+n
	* C++中把数组名[下标]解释为 *(数组首地址+下标)*/

	/*3.数组的本质
	* 数组是占用连续空间的一块内存，数组名被解释为数组第0个元素的地址*/

	int e[5] = { 3,6,5,8,9 };

	//用数组表示法操作数组
	for (int i = 0; i < 5; i++)
	{
		cout << "e[" << i << "]的值是：" << e[i] << endl;
	}

	//用指针表示法操作数组
	int* p = e;
	for (int i = 0; i < 5; i++)
	{
		cout << "*(p+" << i << ")的值是：" << *(p + i) << endl;	//数组名[下标] 解释为 *（数组首地址+下标）  
		cout << "p[" << i << "]的值是：" << p[i] << endl;//地址[下标] 解释为 *(地址+下标)
	}

	cout << (&e[2])[0] << endl;//5  //第二个元素的地址[0] 解释为 *(第二个元素的地址+0)
	int* q = &e[2];
	cout << q[1] << endl;//8  //第二个元素的地址[1] 解释为 *(第二个元素的地址+1)
	cout << q[2] << endl;//9  //第二个元素的地址[2] 解释为 *(第二个元素的地址+2)

	char f[20];//这是一个长度为20的字符型数组
	int* r = (int*)f;//改为存储整型数据
	for (int i = 0; i < 5; i++)
	{
		r[i] = i + 300;
	}
	for (int i = 0; i < 5; i++)
	{
		cout << "*(r+" << i << ")的值是：" << *(r + i) << endl;//数组名[下标] 解释为 *(数组首地址 + 下标)
  	}

	/*4.一维数组用于函数的参数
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

}
