/*回文数字（10月24日）
题目 | #741

题目描述
输入一个整数，范围在（0,100000），判断这个整数是不是回文数。是则输出“yes”；否则输出“no”。 提示：回文数指的数字从左边读和从右边读的结果是一样的，例如121，2332。

输入
一个整数

输出
yes 或 no

样例输入
141
样例输出
yes*/

//思路：将整型转化为字符串，然后检查字符串是否前后对称

#include<iostream>
#include<string>
using namespace std;

//构造函数
bool hanshu(int num)
{
	string str = to_string(num);
	//string：声明一个字符串变量
	//记得头文件
	//to_string()是一个函数，用于将数字转化为字符串
	int len = str.length();//获取字符串的长度

	for (int i = 0; i < len / 2; i++)
	{
		if (str[i] != str[len - i - 1])
		{
			return false;
		}
	}
	return true;
}


int main()
{
	int num;
	cin >> num;

	if (hanshu(num))
	{
		cout << "yes" << endl;
	}
	else
	{
		cout << "no" << endl;
	}

	return 0;
}