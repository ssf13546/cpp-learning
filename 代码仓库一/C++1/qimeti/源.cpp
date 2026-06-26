/*1. 
题目描述： 
输入 10 个整数，求出这些整数的最大值、最小值，以及它们的和。
输入一个由字母和数字组成的字符串（长度<=20），将其中的大写字母转换成小写字母
后输出该字符串。
输入： 
第一行 10 个整数， 用空格分隔。第二行一个由字母和数字组成的字符串，长度不超过
20 个字符。
输出： 
两行，第一行最大值、最小值、和，用空格分隔，行尾无空格；第二行大写字母转成小
写字母后的字符串。
样例输入： 
1 2 3 4 5 6 7 8 9 0 
abc123BCD 
样例输出： 
9 0 45 
abc123bcd */

#include<iostream>
using namespace std;
#include<cctype>

int main()
{
	
	int arr[10];
	int sum = 0;

	for (int i = 0; i < 10; i++)
	{
		cin>> arr[i];
	}

	int max = 0;
	int min = arr[0];

	for (int i = 0; i < 10; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}

	for (int i = 0; i < 10; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}


	for (int i = 0; i < 9; i++)
	{
		sum += arr[i];
	}

	cout << max << " " << min << " " << sum << endl;

	string str;
	cin >> str;

	for (int i = 0; i < str.length(); i++)
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			cout << (char)(str[i] + 32);
		}
		else
		{
			cout << str[i];
		}
	}

	return 0;
}