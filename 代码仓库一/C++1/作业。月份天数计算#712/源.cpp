/*月份天数计算（10月24日）
题目 | #712

题目描述
输入一个年份，一个月份，输出这个月有几天？

闰年判断：

1、能被4整除，但不能被100整除： 2、能被400整除：

输入格式
一行，两个数字分别表示年和月，空格隔开。

输出格式
一行，一个数字表示天数，行尾无空格。

样例
输入样例

1996 2
输出样例

29*/

#include<iostream>
using namespace std;

//判断是否为闰年的函数
bool isRunnian(int year)//bool型函数的返回值为true或false
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))//“||”为“或”
	{
		return true;
	}
	return false;
}

int main()
{
	int year, month;
	cin >> year >> month;

	int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };//定义一个整型数组

	if (isRunnian(year) && month == 2)
	{
		cout << 29;
	}
	else
	{
		cout << daysInMonth[month - 1];
	}

	return 0;
}