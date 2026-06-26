//类模板的成员函数的类外实现：需要加上模板的参数列表

#include<iostream>
using namespace std;


template<class T1, class T2>
class Person
{
public:
	T1 m_name;
	T2 m_age;

	Person(T1 name, T2 age);

	void showPerson();

};

template<class T1, class T2>
Person<T1, T2>::Person(T1 name, T2 age)
{
	this->m_name = name;
	this->m_age = age;
}

template<class T1, class T2>
void Person<T1, T2>::showPerson()
{
	cout << "姓名：" << this->m_name << " 年龄：" << this->m_age << endl;
}

void test01()
{
	Person<string, int>p("Tom", 18);
	p.showPerson();
}

int main()
{
	test01();
}