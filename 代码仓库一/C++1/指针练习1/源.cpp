/*题目描述
编写一个 C++ 程序，使用指针实现两个整数的交换。程序需要从用户那里读取两个整数，然后使用指针交换这两个整数的值，并输出交换后的结果。

输入格式
输入包含两个整数 a 和 b，用一个空格分隔。

输出格式
输出交换后的两个整数，用一个空格分隔。

样例输入
10 20 
样例输出
20 10*/

#include<iostream>
using namespace std;

void func(int* a,int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main()
{
	int a, b;
	cin >> a >> b;

	func(&a, &b);
	cout << a << " " << b << endl;






}