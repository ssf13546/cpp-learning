#include<iostream>
#include<string>
#include<cstring>//包含 strcpy 和 strlen 的头文件
using namespace std;

class myStrCla
{
	char str[101];//存放字符串，假定字符串不超过100个字符
	int len;
public:
	myStrCla(const char* s);//构造函数，由s带来字符串str的初值
	void strOut();//屏幕输出字符串str
	bool strIsPal();//str串是否为“回文串”（正读与反读相同）
};

myStrCla::myStrCla(const char* s)
{
	strcpy(str, s);
	len = strlen(str);
 }

void myStrCla::strOut() 
{
	cout << str << endl;
}

bool myStrCla::strIsPal()
{
	for (int i = 0; i <len/2; i++)
	{
		if (str[i] != str[len - 1 - i])return false;
	}
	return true;
}


void main()
{
	myStrCla obj1("abcdedcba");
	cout << "obj1:";
	obj1.strOut();
	if (obj1.strIsPal())
		cout << "obj1-Ispal!" << endl;
	else
		cout << "obj1-N0!" << endl;

}