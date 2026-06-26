//转换函数（和上节课的转换函数不同）
/*
* 构造函数只用于从某种类型到类类型的转换，
 如果要进行相反的转换，可以使用特殊的运算符函数--转换函数

* 语法：operator 数据类型();

* 注意：转换函数必须是类的成员函数；不能指定返回值类型；不能有参数
* 可以让编译器决定选择转换函数（隐式转换），可以像使用强制类型转换那样使用它们（显示转换）
int ii=girl;//隐式转换
int ii=(int)girl;//显式转换
int ii=int(girl);//显式转换

* 如果隐式转换存在二重性，编译器会报错

* 在C++98中，关键字explicit不能用于转换函数，但C++11消除了这种限制，可以将转换函数声明为显式的

* 如果不使用explicit关键字，还有一种方法：用一个功能相同的普通成员函数代替转换函数，普通成员函数只有被调用时才会执行
  int ii=girl.to_int();

* 警告：应谨慎使用隐式转换函数。通常最好选择仅在被显式地调用时才会执行地函数

*一般使用成员函数，不使用转换函数
因为：1.转换函数对写代码帮助不大，
      2.隐式的转换容易搞错
	  3.普通成员函数的功能更强大，转换函数不能带参数，但普通成员函数可以

	  用string类创建对象的时候，可以用字符数组赋值，相当于把字符指针转换成string类的对象，
	  但C++没有提供反方向的转换，不能把string类的对象转换成字符指针，
	  而是提供了一个C_str()的成员函数，它可以返回字符指针
	  */


#include<iostream>
using namespace std;

class CGirl
{
public:
	int m_bh;
	string m_name;
	double m_weight;

	//默认构造函数
	CGirl()
	{
		m_bh = 8;
		m_name = "赟赟";
		m_weight = 53.5;
	}

	int to_int() { return m_bh; }//普通成员函数

	//设置三个转换函数，分别把CGirl类转换成整数，字符串，浮点数
	operator int() { return m_bh; }
	operator string() {return m_name;}
	operator double() { return m_weight; }

};

int main()
{
	CGirl g;
	int a = g; cout << "a的值是：" << a << endl;//隐式转换，编译器根据等号左边的数据类型，决定调用哪个转换函数
	string b = g; cout << "b的值是：" << b << endl;
	double c = g; cout << "c的值是：" << c << endl;
	/*a的值是：8
      b的值是：赟赟
      c的值是：53.5*/

	int d = int(g); cout << "d的值是：" << d << endl;//显式转换，强制类型转换
	string e = string(g); cout << "e的值是：" << e << endl;
	double f = double(g); cout << "f的值是：" << f << endl;
	/*d的值是：8
	  e的值是：赟赟
	  f的值是：53.5*/

	int g1= (int)g; cout << "g1的值是：" << g1 << endl;//显式转换，强制类型转换
	string h = (string)g; cout << "h的值是：" << h << endl;
	double i = (double)g; cout << "i的值是：" << i << endl;
	/*g1的值是：8
	  h的值是：赟赟
	  i的值是：53.5*/

	//short j = g;
	//在CGirl类中，没有数据类型为short的转换函数，那么它就会尝试其他的转换函数，
	//而整数和浮点型都可以转换为短整型，这样的话编译器就不知道应该选哪个，这就是二义性

	int k = g.to_int(); cout << "k的值是：" << k << endl;//普通构造函数
	//k的值是：8


} 