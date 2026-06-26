//const修饰类的成员函数
/*
**在类的成员函数后面加const关键字，表示在成员函数中保证不会修改调用对象的成员变量

注意：
1.mutable可以突破const关键字的限制，被mutable修饰的成员变量，将永远处于可变的状态，在const修饰的函数中，mutable成员也可以被修改
  到底有没有必要使用const和mutable这两个关键字？
保护类的成员变量不在成员函数中被修改，是为了保证模型的逻辑正确，通过用const关键字来避免在函数中错误的修改了类对象的状态。
并且在所有使用该成员函数的地方都可以更准确的预测到使用该成员函数的带来的影响。而mutable则是为了能突破const 的封锁线，
让类的一些次要的或者是辅助性的成员变量随时可以被更改。没有使用const和 mutable 关键字当然没有错，
const和mutable 关键字只是给了建模工具更多的设计约束和设计灵活性，而且程序员也可以把更多的逻辑检查问题交给
编译器和建模工具去做，从而减轻程序员的负担

2.非const成员函数可以调用const成员函数和非const成员函数

3.const成员函数只能调用加了const的成员函数，不能调用非const成员函数

4.非const对象可以调用const修饰的成员函数和非const修饰的成员函数

5.const对象只能调用const修饰的成员函数，不能调用非const修饰的成员函数

6.构造函数和析构函数上不允许使用类型限定符
*/

#include<iostream>
using namespace std;

class CGirl
{
public:
	mutable string m_name;
    //如果在声明成员变量的时候，加上mutable关键字，就可以修改成员变量的值
	int m_age;

	CGirl(const string& name, int age)//两个参数的普通构造函数
	{
		m_name = name; m_age = age; cout << "调用了CGirl(name,age)构造函数。\n";
	}

	void show()const
    //在实际开发中，如果成员函数不会修改成员变量，就应该加const修饰
	{
		//报错：m_age = 3;
		m_name = "赟赟";
		//如果在声明成员变量的时候，加上mutable关键字，就可以修改成员变量的值
		cout << "姓名：" << m_name << ",年龄：" << m_age << endl;
	}

	int main()
	{
		const CGirl g1("赟赟", 18);//常对象
	}
};