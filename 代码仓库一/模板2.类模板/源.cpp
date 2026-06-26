//类模板与函数模板的区别
//1.类模板没有自动类型推导的使用方法
//2.类模板在模板参数列表中可以有默认参数


#include<iostream>
using namespace std;

template<class NameType,class AgeType=int>
class Person
{
public:
	NameType m_name;
	AgeType m_age;
	
	Person(NameType name,AgeType age):m_name(name),m_age(age){}

	void showPerson()
	{
		cout << "name:" << this->m_name << " age:" << this->m_age << endl;
	}

};

//1.类模板没有自动类型推导的使用方法
void test01()
{
	//Person p("孙悟空", 100);错误：无法用自动类型推导
	Person<string ,int>p("孙悟空", 100);
	p.showPerson();
}

//2.类模板在模板参数列表中可以有默认参数
void test02()
{
	Person<string>q("猪八戒", 999);
	q.showPerson();
}

int main()
{
	test01();
	test02();
}

//类模板中成员函数创建时机
//普通类中的成员函数一开始就可以创建
//类模板中的成员函数在调用时才创建