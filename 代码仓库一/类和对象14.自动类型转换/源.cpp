//自动类型转换
//学习目标：如何把某种数据类型转换为类的类型
/*
1.对于内置类型，如果两种数据类型是兼容的，C++可以自动转换，如果从更大的数转换为更小的数，可能会被截断或损失精度
long count = 8 ;//int转换为long
double time = 11 ;//int转换为double
int side = 3.33;//double转换为int的3,小数点后面的数丢掉

2.C++不自动转换不兼容的类型，下面语法是非法的：
int*ptr = 8;

3.不能自动转换时，可以使用强制类型转换：
int*p = (int*)8;

4.如果某种类型与类相关，从某种类型转换为类类型是有意义的
string str = "我是一只小小鸟";

5.在C++中，将一个参数的构造函数用作自动类型转换函数，它是自动进行的，不需要显示的转换
CGirl g=CGirl(8);//显示转换
CGirl g=8;//隐式转换
CGirl g;//创建对象
g=8;//用CGirl(8)创建对象，再赋值给g

6.一个类可以有多个转换函数

7.多个参数的构造函数，除第一个参数外，如果其他参数有缺省值，也可以作为转换函数

8.CGirl(int)的隐式转换场景：
  1>将CGirl对象初始化为int值时                            CGirl g1 = 8
  2>将int值赋给CGirl对象时                                CGirl g1;g1=8;
  3>将int值传递给接受CGirl参数的函数时                    
  4>返回值被声明为CGirl的函数试图返回int值时
  5>在上述任意一种情况下，使用可转换为int类型的内置类型时
    这句话说的是：在上面的这些场景中，如果值不是整数，但是可以自动的转换为整数，也会调用转换函数

9.如果自动类型转换有二义性，编译将报错
  将构造函数用作自动类型转换函数似乎是一项不错的特性，但有时候会导致意外的类型转换。
  explicit关键字用于关闭这种自动特性，但仍允许显示转换

  expilcit CGirl(int bh);
  CGirl g=8;  //错误,无法使用隐式转换
  CGirl g=CGirl(8);//显式转换，可以
  CGirl g=(CGirl)8;//显式转换，可以

  在实际开发中，如果强调的是构造，建议使用explicit，
                如果强调的是类型转换，则不使用explicit

*/

#include<iostream>
using namespace std;

class CGirl
{
public:
	int m_bh;//编号
	string m_name;//姓名
	double m_weight;//体重

	//默认构造函数
	CGirl() { m_bh = 0; m_name.clear(); m_weight = 0; cout << "调用了CGirl()\n"; }
	//自我介绍的方法
	void show() { cout << "bh=" << m_bh << ",name=" << m_name << ",weight=" << m_weight << endl; }
	//既是构造函数，又是转换函数
	CGirl(int bh) { m_bh = bh; m_name.clear(); m_weight = 0; cout << "调用了CGirl(int bh)\n"; }

	CGirl(double weight) { m_bh = 0; m_name.clear(); m_weight = weight; cout << "调用了CGirl(double weight)\n"; }

};

void func1(CGirl g)
{
	g.show();
}

CGirl func2()
{
	return 8;
}

int main()
{
	//CGirl g1(8);        //1常规的写法
	//g1.show();

	//调用了CGirl(int bh)
	//bh = 8, name=, weight = 0
	
	// g1 = CGirl(8);//2显示转换
	//g1.show();
	
	//调用了CGirl(int bh)
	//bh = 8, name=, weight = 0

	//CGirl g1 = 8;       //3隐式转换
	//g1.show();
	
	//调用了CGirl(int bh)
	//bh = 8, name=, weight = 0

	//CGirl g1;           //4创建对象
    //g1 = 8;             //用CGirl(8)创建临时对象，再赋值给g 
    //g1.show();

	//调用了CGirl()
	//调用了CGirl(int bh)
	//bh = 8, name=, weight = 0

	
	
	//6.一个类可以有多个转换函数
	//CGirl g1 = 8.5;                  
	//调用了CGirl(double weight)
	//bh = 0, name=, weight = 8.5

	
	
	//3>将int值传递给接受CGirl参数的函数时                    
	//func1(8);                     
	//调用了CGirl(int bh)
	//bh = 8, name=, weight = 0

	func2();
	//调用了CGirl(int bh)
}