/*
模板的局限性：
*如果myprint2中传入数组，则无法正常运行
void myprint(T a, T b)
{
	a+b;
}
*如果myprint3中传入自定义数据类型，则无法正常运行
void myprint(T a, T b)
{
	if(a>b){...}
}
解决方法：提供模板的重载，可以为这些特定的类型提供具体化的模板
*/


//总结：
/*
* 利用具体化的模板，可以解决自定义类型的通用化
* 学习模板并不是为了写模板，而是在STL能够运用系统提供的模板
*/
#include<iostream>
using namespace std;

class Person//自定义数据类型
{
public:
	string m_name;
	int m_age;
	Person(string name, int age) :m_name(name), m_age(age) {}

};

//对比两个数据是否相等的函数
template<class T>
bool myCompare(T& a, T& b)
{
	if (a == b)return true;
	else return false;
}

//利用具体化Person的版本实现代码，具体化优先调用
template<>bool myCompare(Person& p1, Person& p2)
{
	if (p1.m_name == p2.m_name && p1.m_age == p2.m_age)return true;
	else return false;
}

void test01()
{
	int a = 10, b = 20;

	bool ret = myCompare(a, b);
	if (ret)cout << "a==b" << endl;
	else cout << "a!=b" << endl;
}

void test02()//出错
{
	Person p1("Tom", 10);
	Person p2("Tom", 10);

	bool ret = myCompare(p1, p2);
	if (ret)cout << "p1==p2" << endl;
	else cout << "p1!=p2" << endl;
}

int main()
{
	test01();
	test02();
}