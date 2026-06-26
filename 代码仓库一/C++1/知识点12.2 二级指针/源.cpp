//二级指针
/*指针是指针变量的简称，也是变量，是变量就有地址
指针用于存放普通变量的地址
二级指针用于存放指针变量的地址
声明二级指针的语法：数据类型** 指针名
使用指针有两个目的：1.传递地址 2.存放动态分配的内存的地址
在函数中，如果传递普通变量的地址，形参用指针；传递指针的地址的地址，形参用二级指针

*/

#include<iostream>
using namespace std;

/*void func(int** p)
{
	int** pp = &p;
	*pp = new int(3);
	cout << "pp=" << pp << ",*pp=" << *pp << endl;

}
*/


int main()
{
	int a = 8;       cout << "a=" << a << " a的地址是：" <<& a << endl;
	int* pa = &a;    cout << "pa=" << pa << " pa的地址是：" << &pa << " *pa=" << *pa << endl;
	int** ppa = &pa; cout << "ppa=" << ppa << " ppa的地址是：" << &ppa << " *ppa=" << *ppa << endl;
	cout << **ppa << endl;

	//int* p = new int(3);
	//cout << "p=" << p << ",*p=" << *p << endl;
	
	
	
	//要求把分配内存的代码放在另一个函数中，要把指针P的地址传递给另一个函数
	
	int* p = 0;//需给p赋初值
	func(&p);
	


}

