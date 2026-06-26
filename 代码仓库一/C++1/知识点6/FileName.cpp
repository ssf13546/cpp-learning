#include<iostream>
using namespace std;

//6.3 函数的调用
/*功能：使用定义好的函数
* 语法：函数名 ( 参数 )*/

//6.4 值传递：函数调用时实参将数值传入给形参

//定义函数，实现两个数字的交换
//如果函数不需要返回值，声明时可写void; 此时return表达式可不写
void swap(int num1, int num2)
{
	cout << "交换前：" << endl;
	cout << "num1=" << num1 << endl;
	cout << "num2=" << num2 << endl;

	int temp = num1;
	num1 = num2;
	num2 = temp;

	cout << "交换后：" << endl;
	cout << "num1=" << num1 << endl;
	cout << "num2=" << num2 << endl;

	//此时return表达式可不写
}

int main()
{
	int a = 10;
	int b = 20; 

	cout << "a=" << a << endl;//10
	cout << "b=" << b << endl;//20
	
	swap(a, b);

	//当我们做值传递的时候，形参发生改变，并不会影响实参
	cout << "a=" << a << endl;//10   
	cout << "b=" << b << endl;//20

	return 0;
}