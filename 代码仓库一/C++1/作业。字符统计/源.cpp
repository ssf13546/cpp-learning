/*字符统计（1114）
题目 | #793

题目描述
输入一个字符串，统计其中各个字符出现的次数。

输入
输入一个字符串str，长度不超过50，由大小写字母、数字组成。

输出
输出该字符串中总共出现了哪些字符，分别出现了多少次。字符的显示顺序按照ASCII码排序。

样例输入
aaaaDDDDD1112121AAAaaa
样例输出
1 5
2 2
A 3
D 5
a 7*/

#include<iostream>
using namespace std;

int main()
{
	string  str;
	cin >> str;

	int cnt[128] = { 0 };
	
	for (int i = 0; i < str.length(); i++)
	{
		cnt[str[i]]++;//str[i]是一个字符，但它可以隐式转化为整数并用作数组的索引
	}for (int i = 0; i < 128; i++) 
	{
		if (cnt[i] > 0)
		{
			cout << char(i) << " " << cnt[i] ;
		}
		cout<< endl;
	}

	return 0;
}