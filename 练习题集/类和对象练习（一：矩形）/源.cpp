/*
题目描述
设计一个矩形类 Rectangle，包含私有成员变量 length（长）和 width（宽）。提供构造函数用于初始化矩形的长和宽，
同时提供计算矩形面积和周长的成员函数。在 main 函数中创建 Rectangle 对象，输入长和宽，调用相应函数计算并输出矩形的面积和周长。

输入格式
输入一行，包含两个正整数，分别表示矩形的长和宽，用空格分隔。

输出格式
输出两行，第一行输出矩形的面积，第二行输出矩形的周长。

样例输入
5 3
样例输出
15
16
*/


#include<iostream>
using namespace std;

class Rectangle
{
private:
	int length;
	int width;

public:
	Rectangle(int l,int w)
	{
		length = l;
		width = w;
	}

	int area()
	{
		return length * width;
	}

	int perimeter()
	{
		return 2 * (length + width);
	}
};

int main()
{
	int l, w;
	cin >> l >> w;
	Rectangle Rectangle1(l, w);
	cout << Rectangle1.area() << endl;
	cout << Rectangle1.perimeter() << endl;

	return 0;
}