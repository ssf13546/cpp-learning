//定义类的语法：
/*
class 类名
{
public:
   成员一的数据类型  成员名一;
   成员二的数据类型  成员名二;
   成员三的数据类型  成员名三;
   
   成员n的数据类型  成员名n;
}
*/

//注意：
/*
* 类的成员可以是变量，也可以是函数
* 类的成员变量也叫属性
* 类的成员函数也叫方法/行为，类的成员函数可以定义在类的外面
* 用类定义一个类的变量叫做创建（或实例化）一个对象
* 类的成员变量和成员函数的作用域和生命周期与对象的相同
*/

#include<iostream>
using namespace std;

class people
{
public:
	string name;
	int age;
	void setvalue(string name1, int age1)
	{
		name = name1; age = age1;
	}
	void show()
	{
		cout << "姓名：" << name << " 年龄：" << age << endl;
	}
};


/*
类的成员函数也叫方法 / 行为，类的成员函数可以定义在类的外面
class people
{
	string name;
	int age;
	void setvalue(string name1, int age1);//函数声明
	void show()
	{
		cout << "姓名：" << name << " 年龄：" << age << endl;
	}
};

void people::setvalue(string name1, int age1)
	{
		name = name1; age = age1;
	}

*/

int main()
{
	people man;//创建对象
	man.setvalue("西施", 26);
	man.show();

	return 0;
}

/*
面向对象程序设计的特点
封装性
• 将同类事物的共同属性封装为一类
继承性
• 从其它事物中继承某些属性
多态性
• 函数、运算符重载
• 虚函数

类的主要组成
• 类的成员变量
• 类的成员函数

类的确定
• 抽象事物的共同特征
• 将事物的共同特征作为类的成员（以变量形式描述）
• 将对事物共同特征的处理设计为成员函数

面向对象程序的结构
• 类定义文件（以h为扩展名）
• 类的成员函数定义文件（以cpp为扩展名）
• 主函数文件（以cpp为扩展名）

类的成员
成员变量
• 类的数据成员
• 代表该类对象含有的数据（描述属性）
• 包括普通变量、数组、指针、结构、类对象等
成员函数
• 即函数成员，对该类对象所含数据进行操作的方法
• 既可放于类定义的花括号之中，也可按类外定义方式
放于之外（但要求类体内必须有其函数原型，且类定
义外函数说明的前面必须用“<类名>::”来限定）
• 凡在类体中定义的函数成员均隐含为内联函数


*/