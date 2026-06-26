//指针
#include<iostream>
using namespace std;

void fun(int* a)
{
	*a = 5;
}

//指针作为参数：

void swap(int*& x, int*& y)
{
	int* temp = x;
	x = y;
	y = temp;
}

int main()
{

		int a = 10, * b = &a, ** c = &b;
		//b=&a

		cout << **c << endl;
		return 0;
	
















}