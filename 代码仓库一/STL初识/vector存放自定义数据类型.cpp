#include<iostream>
#include<vector>
using namespace std;

//vector容器中存放自定义数据类型
class Person
{
public:
	Person(string name,int age):m_name(name),m_age(age){}

	string m_name;
	int m_age;

};

void test01()
{
	vector<Person>v;

	Person p1("a", 1);
	Person p2("b", 2);
	Person p3("c", 3);
	Person p4("d", 4);

	//向容器中添加数据
	v.push_back(p1);
	v.push_back(p2);
	v.push_back(p3);
	v.push_back(p4);

	//遍历容器中的数据
	for (vector<Person>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << "姓名：" << (*it).m_name << " 年龄：" << (*it).m_age << endl;
		//vector<Person>::iterator it  中<>内是什么数据类型，则*it就是什么数据类型
	}

}