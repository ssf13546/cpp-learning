//第八章（多态）
/*
题目描述
设计一个Distance基类，其中包括两个点的二维坐标，以及一个用来计算两点之间距离的纯虚函数。 设计两个派生自Distance的类ManhattanDistance和EuclideanDistance，分别计算两点之间的曼哈顿距离(对于二维空间，它计算的是横纵坐标差的绝对值之和)和欧几里得距离(对于二维空间，它计算的是通过勾股定理得出的距离)。

输入
输入4个int类型的数字，范围[0, 40000]，分别为第一个点的x、y坐标和第二个点的x、y坐标。

输出
输出两个点之间的曼哈顿距离和欧几里得距离的平方。

样例输入
1 2 3 4
样例输出
4 8
提示
不需要实现循环输入； 要求使用基类指针动态联编的方式调用派生类的函数； 曼哈顿距离的公式为dis=|x1-x2|+|y1-y2|； 欧几里得距离极为常见的两点间距离公式。
*/

#include<iostream>
#include<cmath>
using namespace std;

//设计一个Distance基类，其中包括两个点的二维坐标，以及一个用来计算两点之间距离的纯虚函数。 
class Distance
{
public:
	// 构造函数，初始化两个点的坐标
	Distance(int x1, int y1, int x2, int y2) : x1(x1), y1(y1), x2(x2), y2(y2) {}
	int x1=0;
	int y1=0;
	int x2=0;
	int y2=0;

	virtual int calculator() = 0;
};

//设计两个派生自Distance的类ManhattanDistance和EuclideanDistance，分别计算两点之间的曼哈顿距离(对于二维空间，它计算的是横纵坐标差的绝对值之和)和欧几里得距离(对于二维空间，它计算的是通过勾股定理得出的距离)。
class ManhattanDistance :public Distance
{
public:
	ManhattanDistance(int m_x1, int m_y1, int m_x2, int m_y2):Distance(m_x1,m_y1,m_x2,m_y2){}
	
	int calculator()
	{
		return abs(x1 - x2) + abs(y1 - y2);
		//int a, b, c;
		//a = x1 - x2; if (a < 0)a = -a;
		//abs() 是一个标准库函数，用来计算数字的绝对值。
		////a = abs(x1 - x2);
		//b = y1 - y2; if (b < 0)b = -b;
		//c = a + b;
		//return c;
	}
};
class EuclideanDistance :public Distance
{
public:
	EuclideanDistance(int m_x1,int m_y1,int m_x2,int m_y2):Distance(m_x1, m_y1, m_x2, m_y2) {}
	int calculator()
	{
		return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
		//int a, b, c;
		//a = x1 - x2; 
		//b = y1 - y2; 
		//c = a * a + b * b;
		////sqrt() 函数：用于计算给定数字的平方根。
		//return c;
	}
};


int main()
{
	int m_x1, m_y1, m_x2, m_y2;
	cin >> m_x1 >> m_y1 >> m_x2 >> m_y2;
	
	Distance* a = new ManhattanDistance(m_x1, m_y1, m_x2, m_y2);
	Distance* b = new EuclideanDistance(m_x1, m_y1, m_x2, m_y2);

	cout << a->calculator() << " " << b->calculator() << endl;
	delete a;
	delete b;

	return 0;
}