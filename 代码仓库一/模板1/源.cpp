/*
普通函数与函数模板的调用规则
调用规则如下:
1.如果函数模板和普通函数都可以实现,优先调用普通函数
2.可以通过空模板参数列表来强制调用函数模板
3.函数模板也可以发生重载
4.如果函数模板可以产生更好的匹配,优先调用函数模板
*/



#include<iostream>
using namespace std;


void myprint(int a,int b)
{
	cout << "调用的普通函数" << endl;
}

template<class T>
void myprint(T a, T b)
{
	cout << " 调用的模板1" << endl;
}

//3.函数模板也可以发生重载
template<class T>
void myprint(T a, T b, T c)
{
	cout << " 调用的模板2" << endl;
}

void test01()
{
	int a = 10, b = 10;
	//2.可以通过空模板参数列表来强制调用函数模板
	myprint<>(a, b);

	char c1 = 'a';
	char c2 = 'b';
	myprint(c1, c2);//4.如果函数模板可以产生更好的匹配,优先调用函数模板
}

int main()
{
	test01();
}