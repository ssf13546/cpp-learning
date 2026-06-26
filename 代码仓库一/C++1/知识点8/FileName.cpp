#include<iostream>
using namespace std;

/*6.6 函数的声明
* 作用：告诉编译器函数名称及如何调用函数，函数的实际主体可以单独定义
* 函数的声明可以写多次，但函数的定义只能有一次*/

//定义比较函数：实现两个整型数字的比较，返回较大的值
int max(int a, int b)
{
	return a > b ? a : b;
}

//声明上面的比较函数
int max(int a, int b);//有了这个就可以将函数的定义写在 int main() 之后 


int main()
{
	int a = 10;
	int b = 20;
	cout << max(a, b) << endl;

	return 0;
}