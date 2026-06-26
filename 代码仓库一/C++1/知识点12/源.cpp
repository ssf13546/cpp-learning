#include<iostream>
using namespace std;

//实现两个数字的交换
void swap01(int m, int n)
{
	int temp = m;
	m = n; 
	n = temp;
	cout << "swap01 m=" << m << endl;//20
	cout << "swap01 n=" << n << endl;//10
}

void swap02(int* s1, int* s2)
{
	int temp1 = *s1;
	*s1 = *s2;
	*s2 = temp1;
}

//写一个程序，求三个数中的最大值
void fun(int o, int p, int q, int* max, int* min)
{
	*max = o > p ? o : p;
	*min = o < p ? o : p;
	*max = *max > q ? *max : q;
	*min = *min < q ? *min : q;
}



int main()
{
	/*7.5 const修饰指针
	* 1.const修饰指针--常量指针
	    特点：指针的指向可以修改，但是指针指向的值不可修改
	
	* 2.const修饰常量--指针常量
	* 3.const既修饰指针，又修饰常量*/

	int a = 10;
	int b = 10;
	int* p = &a;
	
	//1.const修饰指针--常量指针   ******
	//  特点：指针的指向可以修改，但是指针指向的值不可修改
	//const int* p = &a;
	//*p = 20;//错误 指针指向的值不可修改
	//p = &b; //正确 指针的指向可以修改
	//a =10;//正确

	//2.const修饰常量--指针常量
	//  特点：指针的指向不可修改，但是指针指向的值可以修改
	//int* const p = &a;//const p为指针常量
	//*p = 20; //正确 指针指向的值可以修改
	//p = &b;//错误 指针的指向不可修改

	//3.const既修饰指针，又修饰常量--常指针常量
	//特点：指针的指向和指针指向的值都不可修改
	//const int* const p = &a;
	//*p = 20;//错误 
	//p = &b; //错误

	//记忆：
	//名称记忆：const:常量   *:指针
	//能否修饰记忆:指针:指向  常量:值  ；const后的A可以修改，A在后，
	//const int *（指针） p（常量） = &a;  //常量指针可改指针的指向
	//int *（指针） const p （常量）= &a   //指针常量可改指针指向的值

	//7.6 指针和数组
	//作用：利用指针访问数组中的元素
	int arr[10]{ 1,2,3,4,5,6,7,8,9,10 };
	cout << "第一个元素为：" << arr[0] << endl;
	int* q = arr;//arr为数组首地址
	cout << "利用指针访问第一个元素:" << *q << endl;//*q为解引用
	q++;//让指针向后偏移4个字节
	cout << "利用指针访问第二个元素:" << *q << endl;
	//利用指针遍历数组
	cout << "利用指针遍历数组" << endl;
	int* q2 = arr;
	for (int i = 0; i < 10; i++)
	{
		//cout << arr[i] << endl;
		cout << *q2 << endl; 
		q2++;
	}

	//*(b+i) = b[i] 

	//7.7 指针和函数
	//作用：利用指针作函数参数，可以修改实参的值
	//参数传递方法：
	//1.值传递：此方法无法修改实参的值
	int m = 10;
	int n = 20;
	swap01(m, n);
	cout << "swap01 m=" << m << endl;//10
	cout << "swap01 n=" << n << endl;//20

	//2.地址传递：此方法可修改实参的值
	swap02(&m, &n);
	cout << "swap02 m=" << m << endl;//20
	cout << "swap02 n=" << n << endl;//10


	//写一个程序，求三个数中的最大值
	int o = 1, h = 3, k = 2, r, s;
	fun(o, h, k, &r, &s);
	cout << "r=" << r << ",s=" << s << endl;

	//void 关键字
	/*在C++中，void表示为无类型

	* 用途1.函数的返回值用void，表示函数没有返回值
	void fun1(int a,int b）
	{
		//函数体代码
		return;
	}

	* 用途2.函数的参数填void,表示函数不需要参数（或让参数列表空着）
	int fun2(void)
	{
		//函数体代码
		return 0;
	}

	* 用途3.函数的形参用void*,表示接受任意数据类型的指针
	（void*）&a  //将字符型地址强转成十六进制
	 void m;//错误 void不能用于声明变量，它不能代表一个真实的变量
	 不能对void*指针进行解引用(需要转换为其它类型的指针)
	*/
















	return 0;

	



}