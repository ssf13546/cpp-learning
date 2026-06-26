//初始化列表
/*构造函数的执行可分为两个阶段：初始化阶段和计算阶段。初始化阶段先于计算阶段

*初始化阶段：全部的成员都会在初始化阶段初始化，即使该成员没有出现在构造函数的初始化列表中
*计算阶段：一般是指用于执行构造函数体内的赋值操作

构造函数除了参数列表和函数体之外，还可以有初始化列表

初始化列表的语法：
   类名 (形参列表) : 成员一(值一),成员二(值二),...,成员n(值n){......}

注意：
1.如果成员已经在初始化列表中，则不应该在构造函数中再次赋值
  若再次赋值，则会覆盖掉初始化列表中的值
2.初始化列表的括号中可以是具体的值，*也可以是构造函数的形参名，还可以是表达式*
3.初始化列表与赋值有本质的区别，如果成员是类，使用初始化列表调用的是拷贝构造函数，
  而赋值则是先创建对象（调用普通构造函数），然后再赋值
4.如果成员是类，初始化列表对性能略有提升
5.*如果成员是常量（const int a）和引用（CBoy& m_boy），必须使用初始列表，因为常量和引用只能在定义的时候初始化
6.如果成员是没有默认构造函数的类，则必须使用初始列表
7.拷贝构造函数可以有初始化列表
8.类的成员变量可以不出现在初始化列表中，此时编译器就会采用默认的初始化方法
   */
#include<iostream>
using namespace std;

class CBoy
{
public:
	string m_xm;     //男朋友的姓名
	CBoy()               //没有参数的普通构造函数
	{
		m_xm.clear(); cout << "调用了CBoy()构造函数。\n";
	}
	CBoy(string xm)      //有一个参数的普通构造函数
	{
		m_xm = xm; cout << "调用了CBoy(string xm)构造函数。\n";
	}
	CBoy(const CBoy& bb) //默认拷贝构造函数
	{
		m_xm = bb.m_xm; cout << "调用了CBoy(const CBoy&bb)拷贝构造函数。\n";
	}
};






class CGirl
{
public:
	string m_name;
	int m_age;
	CBoy m_boy;   
	CGirl()                        //:m_name("西施"),m_age(23)             //没有参数的普通构造函数，默认构造函数
	{
		cout << "调用了CGirl()构造函数。\n";
	}
  //CGirl(string name, int age) : m_name(name),m_age(age)//形参名          //两个参数的普通构造函数
  //CGirl(string name, int age) : m_name("漂亮的"+name), m_age(age-1)//表达式       
	CGirl(string name, int age, CBoy boy) : m_name("漂亮的" + name), m_age(age - 1)    
  //CGirl(string name, int age, CBoy &boy) : m_name("漂亮的" + name), m_age(age - 1)
    //如果把构造函数的第三个形参boy改为引用，就不会有第二行日志了
	{
		m_boy.m_xm = boy.m_xm;
		cout << "调用了CGirl(name,age，boy)构造函数。\n";
	}
	void show()
	{
		cout << "姓名：" << m_name << ",年龄：" << m_age <<"男朋友：" <<m_boy.m_xm<< endl;
	}
};

int main()
{
	//CGirl g1;
	//g1.show();//调用了CGirl()构造函数。
	          //姓名：西施, 年龄：23

	//CGirl g2("赟赟", 18);
	//g2.show();//调用了CGirl(name,age)构造函数。
	          //姓名：赟赟, 年龄：18
	          //调用了CGirl(name,age)构造函数。
	          //姓名：漂亮的赟赟, 年龄：17

	CBoy boy("峰峰");
	CGirl g3("赟赟", 18, boy);
	g3.show();//调用了CBoy(string xm)构造函数。
	          //调用了CBoy(const CBoy & bb)拷贝构造函数。//因为实参boy是对象，所以构造函数创建形参对象boy的时候，会调用CBoy类的拷贝构造函数
	                                                     //如果把构造函数的第三个形参boy改为引用，就不会有第二行日志了
			  //调用了CBoy()构造函数。                   //CGirl类初始化m_boy成员的时候显示的日志
						                                 //用类创建对象的时候，先初始化构造函数的形参对象，然后再初始化类的成员

			  //调用了CGirl(name, age，boy)构造函数。         
		      //姓名：漂亮的赟赟, 年龄：17男朋友：峰峰
	
}