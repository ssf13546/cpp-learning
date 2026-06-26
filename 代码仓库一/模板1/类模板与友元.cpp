//全局函数类内实现：直接在类内声明友元即可
//全局函数类内实现：需要让编译器提前知道全局函数的存在
//建议使用类内实现

#include<iostream>
using namespace std;

//通过全局函数 打印Person信息

//2.提前让编译器知道Person类的存在
template<class T1,class T2>
class Person;
//2.提前让编译器知道全局函数2的存在
template<class T1, class T2>
void PrintPerson2(Person<T1, T2> p)
{
	cout << "类外实现---姓名：" << p.m_name << " 年龄：" << p.m_age << endl;
}


template <class T1,class T2>
class Person
{
	//1.全局函数 类内实现
	friend void PrintPerson(Person<T1, T2>p)
	{
		cout << "类内实现---姓名：" << p.m_name << " 年龄：" << p.m_age << endl;
	}

	//2.全局函数 类外实现
	//加空模板参数列表
	//如果全局函数是类外实现，需要让编译器提前知道这个函数的存在
	friend void PrintPerson2<>(Person<T1, T2>p);

public:
	Person(T1 name,T2 age):m_name(name),m_age(age){}
private:
	T1 m_name;
	T2 m_age;
};

//1.全局函数 类内实现
void test01()
{
	Person<string, int>p("Tom", 18);
	PrintPerson(p);
}

//2.全局函数 类外实现
void test02()
{
	Person<string, int>p("Jerry", 19);
	PrintPerson(p);
}

int main()
{
	test01();
	test02();

	/*
	类内实现---姓名：Tom 年龄：18
    类内实现---姓名：Jerry 年龄：19
	*/
}



