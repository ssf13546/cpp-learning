//类模板对象做函数参数
/*类模板实例化出的对象，向函数传参的方式（3种）
1****** 指定传入的类型：直接显示对象的数据类型
2 参数模板化：将对象中的参数变为模板进行传递
3 整个类模板化：将这个对象类型 模板化进行传递*/

#include<iostream>
using namespace std;

//类模板对象做函数参数
template<class T1, class T2>
class Person
{
public:
	T1 m_Name;
	T2 m_Age;

	Person(T1 name, T2 age) :m_Name(name), m_Age(age) {}

	void ShowPerson()
	{
		cout << m_Name << " " << m_Age << endl;
	}
};

//*******1 指定传入的类型：直接显示对象的数据类型
void PrintPerson1(Person<string, int>& p)
{
	p.ShowPerson();
}
void test01()
{
	Person<string, int>p("孙悟空", 100);
	PrintPerson1(p);
}

//2 参数模板化：将对象中的参数变为模板进行传递
template<class T1, class T2>
void PrintPerson2(Person<T1, T2>& p)
{
	p.ShowPerson();
	cout << "T1的类型为：" << typeid(T1).name() << endl;
	cout << "T2的类型为：" << typeid(T2).name() << endl;
	//T1的类型为：class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
	//T2的类型为：int
}

void test02()
{
	Person<string, int>p("猪八戒", 999);
	PrintPerson2(p);
}


//3 整个类模板化：将这个对象类型 模板化进行传递
template<class T>
void PrintPerson3(T& p)
{
	p.ShowPerson();
}

void test03()
{
	Person<string, int>p("唐僧", 99);
	PrintPerson3(p);
}

int main()
{
	test01();
	test02();
	test03();
}

/*
孙悟空 100
猪八戒 999
T1的类型为：class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
T2的类型为：int
唐僧 99
*/