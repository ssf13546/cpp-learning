//运算符重载：对已有的运算符重新进行定义，赋予其另一种功能，以适应不同的数据类型
//1.加号运算符重载 +
/*
* 作用：实现两个自定义数据类型相加的运算
* 种类：1.成员函数
        2.全局函数
* 运算符重载也可以发生函数重载
*/

//2.左移运算符重载 <<
/*
* 作用：可以输出自定义数据类型
* 不会利用成员函数重载<<运算符，因为无法实现cout在左侧  只能利用全局函数重载<<运算符
* 
*/



#include<iostream>
using namespace std;

class Person
{
	friend ostream& operator<<(ostream& cout, Person& p);
	friend Person operator+(Person& p1, Person& p2);
	friend Person operator+(Person& p1, int num);

private:
	int m_A;
	int m_B;

public:
	Person(int a,int b)
	{
		m_A = a;
		m_B = b;
	}

	void print()
	{
		cout << "m_A=" << m_A << "  m_B=" << m_B << endl;
	}

	//1.1成员函数重载+
   /* Person operator+(Person& p)
	{
		Person temp;
		temp.m_A = this->m_A + p.m_A;
		temp.m_B = this->m_B + p.m_B;
		return temp;
	}*/
	
	//2.1成员函数重载<<
	//* 不会利用成员函数重载<<运算符，因为无法实现cout在左侧  
};

//1.2全局函数重载+号
Person operator+(Person& p1, Person& p2)
{
	Person temp(0,0);
	temp.m_A = p1.m_A + p2.m_B;
	temp.m_B = p1.m_B + p2.m_B;
	return temp;
}

//2.2全局函数重载<<
ostream &operator<<(ostream &cout, Person &p)
{
	cout << "m_A=" << p.m_A << "   m_B=" << p.m_B ;
	return cout;
}

//函数重载+的版本
Person operator+(Person& p1, int num)
{
	Person temp(0,0);
	temp.m_A = p1.m_A + num;
	temp.m_A = p1.m_B + num;
	return temp;
}

void test01()//+ 重载的应用
{
	Person p1(10,10);
	

	Person p2(20,20);
	

	Person p3 = p1 + p2;
	//成员函数重载+本质调用：Person p3=p1.operator+(p2);
	//全局函数重载+本质调用：Person p3=operator(p1,p2);

	//* 运算符重载也可以发生函数重载+
	Person p4 = p1 + 10;//Person + int

}

void test02()//<< 重载的应用
{
	Person p1(30,30);

	cout << p1 << endl;//2.2全局函数重载<<

}



int main()
{
	test01();

	test02();

	return 0;
}
