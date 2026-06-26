#include<iostream>
using namespace std;

//6 函数

/*6.1概论
* 作用：将一段经常使用的代码封装起来，减少重复代码
        一个较大的程序，一般分为若干个程序块，每个模块实现特定的功能*/

/*6.2 函数的定义
* 5步：1.返回值函数
	   2.函数名
	   3.参数表列
	   4.函数体语句
	   5.return表达式
*语法：
	  返回值函数 函数名 (参数列表)
	  {
		  函数体语句
		  return表达式
	   }*/

/*返回值类型：
void：函数没有返回值“return ~”，通常用于只执行操作的函数。
int、float、double：常见的数值类型，适用于返回整数或浮点数的函数。
char：用于返回单个字符。
bool：用于返回布尔值 true 或 false，常用于条件判断。
指针：返回指向某种类型数据的指针，通常用于动态内存管理或处理大型数据结构。
std::string：返回字符串，适用于文本处理。*/

//实现一个加法函数，功能是：传入两个整型数据，求和并输出
//1.返回值函数      int
//2.函数名          add
//3.参数表列        (int num1 , int num2)
//4.函数体语句      int sum = num1+num2;
//5.return表达式    return sum;				  
int add(int num1, int num2)//函数定义时num1和num2只是形式上的参数，简称形参
{                          //当调用函数时，实参的值会传递给形参
	int sum = num1 + num2;
	return sum;
}

int main()
{
	//main函数中调用add函数
	int a = 10;
	int b = 20;
	int c = add(a, b);//此处a,b为实参
	cout << "c=" << c << endl;

	return 0;
}