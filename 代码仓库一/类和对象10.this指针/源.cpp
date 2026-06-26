//this指针
/*
* 如果类的成员函数中涉及多个对象，此时需要使用this指针
* 如果需要从类的成员函数中返回自己的指针或引用，都要用到this指针
* this指针存放了对象的地址，被作为隐藏参数传递给了成员函数，指向调用成员函数的对象（调用者对象）
* 每个成员函数（包括构造函数和析构函数）都有一个this指针，可以用它访问调用者对象的成员。（可以解决成员变量名与函数形参名相同的问题）
* *this可以表示对象,对this指针解引用就是对象，和其他的指针解引用没什么不同
* 如果在成员变量的括号后面使用const，那么将不能通过this指针修改成员变量
*/

#include<iostream>
using namespace std;

class CGirl
{
public:
	string m_name;
	int m_yz;   //颜值：1.沉鱼落雁 2.闭月羞花

	CGirl(const string& name, int yz)
	{
		m_name = name; m_yz = yz;
	}

	void show()const//* 如果在成员变量的括号后面使用const，那么将不能通过this指针修改成员变量
		            //在该函数内部不能修改类的成员变量
	{
		cout << "我是：" << m_name << endl;
	}

    //用this指针
	//* this指针存放了对象的地址，被作为隐藏参数传递给了成员函数，指向调用成员函数的对象（调用者对象）
	//即如果g2调用了pk()函数，则在成员函pk()中，this指针指向的是g2
	const CGirl& pk(const CGirl& g)const//pk的方法
		/* 这里的 const 出现在成员函数声明的末尾，表示这个成员函数是 常成员函数（const member function）。具体来说：
const 关键字放在成员函数声明的最后，意味着该成员函数 不会修改 类的成员变量。
在该函数内部，不能通过 this 指针修改对象的任何非 mutable 成员变量。
为什么要使用 const？
这样可以保证调用 pk 函数时，不会改变对象的状态（即不修改成员变量）。
它提供了代码的可维护性和安全性，防止意外修改对象。*/
        /* 这里的 g 是函数的输入参数，它是一个 const 引用，意味着：
g 是一个 CGirl 类型的常量引用，不能在函数内部修改 g 对象。
通过引用传递参数比通过值传递参数更高效，因为避免了拷贝构造。
const 确保在函数中对 g 对象的任何修改操作都是不合法的。*/
        /* const CGirl& 表示返回一个常量引用，这意味着外部无法修改返回的对象。
在外部调用 pk 时，返回的对象是一个不可修改的引用。*/
        /*总结：const 的作用
const 限定符（成员函数后面）：保证函数不会修改对象的成员变量。
const 参数：保证传递给函数的对象不能被修改。
const 返回类型：保证返回的引用所指向的对象不可修改。*/
	{
		if (g.m_yz < m_yz)return g;
		return *this;
	}

	//* 每个成员函数（包括构造函数和析构函数）都有一个this指针，可以用它访问调用者对象的成员。（可以解决成员变量名与函数形参名相同的问题）
	int aa;
	void func(int aa)
	{
		this->aa == aa;
	}
	//等价于：成员变量的命名用m_为前缀或用_为后缀，比用this指针的方法更好
	int m_aa;
	void func1(int aa)
	{
		m_aa = aa;
	}
};

//用以前学过的知识写此函数：//比较两人的颜值，然后由更漂亮的作自我介绍
//const CGirl& pk(const CGirl& gg1, const CGirl& gg2)
//{
//	if (gg1.m_yz < gg2.m_yz)return gg1;
//	return gg2;
//}

int main()
{
	//比较两人的颜值，然后由更漂亮的作自我介绍
	CGirl g1("西施", 1), g2("西瓜", 2);
//	const CGirl& g3 = pk(g1, g2);
	const CGirl& g3 = g2.pk(g1);
	//* this指针存放了对象的地址，被作为隐藏参数传递给了成员函数，指向调用成员函数的对象（调用者对象）
	//即如果g2调用了pk()函数，则在成员函pk()中，this指针指向的是g2
	g3.show();

	//多个人比较
	CGirl g3("a", 1), g4("b", 2), g5("c", 3), g6("d", 4);
	const CGirl& g7 = g3.pk(g4).pk(g5).pk(g6);
	g7.show();
}
/*
1.成员指针（Member Pointer）
成员指针是指向类成员（包括变量和成员函数）的指针。成员指针的声明和使用与普通指针有所不同，因为它们需要指定属于哪个类。

成员变量指针：int X::* pmi = &X::a;
              \\pmi 是指向类 X 中 a 变量的指针。
              \\&X::a 表示类 X 的成员变量 a 的地址。
              \\因为 a 是 X 类的非静态成员变量，所以我们可以通过 pmi 来访问类的实例（对象）中的 a。

成员函数指针：void (X::* pmf)(int) = &X::f;
              //pmf 是一个指向成员函数的指针，它指向的是类 X 中的 f 函数。
              //&X::f 表示类 X 中的成员函数 f 的地址。
              //(X::* pmf)(int) 的形式表示一个成员函数指针，它可以接受一个 int 类型的参数。

2. 通过成员指针访问成员变量:
objx.*pmi = 10;
//objx.*pmi 表示通过 objx 对象访问它的成员变量 a。
//*pmi 解引用成员指针 pmi，得到成员变量 a 的地址。
//然后，通过 objx.*pmi 来访问 objx 对象中的 a 变量并给它赋值 10。
//因此，objx.a 的值被设置为 10。

3. 通过成员函数指针调用成员函数
(objx.*pmf)(5);
//objx.*pmf 表示通过 objx 对象调用它的成员函数 f。
//pmf 是指向成员函数 f 的指针， (objx.*pmf)(5) 会调用 objx.f(5)。
//调用 f(5) 后，a 的值会被修改为 5。

4. 完整示例解析
class X 
{
public:
	void f(int);
	int a;
};

void X::f(int x) 
{
	a = x;
}

void main() 
{
	int X::* pmi = &X::a;  // 指向成员变量 a 的指针
	void (X::* pmf)(int) = &X::f;  // 指向成员函数 f 的指针
	X objx;  // 创建 X 类的对象

	objx.*pmi = 10;  // 通过成员指针 pmi 给 objx 的成员变量 a 赋值为 10
	cout << objx.a << endl;  // 输出 objx.a，应该为 10

	(objx.*pmf)(5);  // 通过成员函数指针 pmf 调用 objx 的 f 函数，并传入 5
	cout << objx.a << endl;  // 输出 objx.a，应该为 5
}

5. 代码执行流程：
在 main 函数中，我们创建了一个 X 类的对象 objx。
我们通过成员指针 pmi 给 objx.a 赋值 10。objx.a 的值变为 10。
然后通过成员函数指针 pmf 调用 objx.f(5)，在 f 函数内部，a 被赋值为 5，objx.a 的值变为 5。
最终输出结果：
10
5

6.总结：
成员变量指针 用于访问类中的非静态成员变量，它需要指定类名，并通过对象来访问成员变量。
成员函数指针 用于指向类中的成员函数，并且通过对象来调用该成员函数。

已知s是类Sample的一个对象，m是其整型数据成员，p是指向成
员m的指针，如果要给m赋值为5，则哪一项是正确的？
s.p=5    *这个语句是错误的，因为 p 是指向成员变量 m 的指针，而不是 s 类的成员变量。如果是指针，应该使用 .* 或 -> 来访问。
s->p=5   *这个语句也是错误的。s 是对象，不是指针，因此不能使用 ->。-> 是用来访问指针指向的对象的成员的。
s.*p=5   *这个是正确的！它是通过对象 s 来访问其成员 m，并通过指向 m 的成员指针 p 给 m 赋值为 5。s.*p 的含义是通过对象 s 和成员指针 p 访问 m，然后给它赋值。
*s.p=5   *这个语句是错误的，因为 s.p 并不是指针成员的正确访问方式。需要使用成员指针的语法来进行访问。

*/

/****对象指针（或者说指向对象的指针）是一个指向类实例的指针变量。它可以用于访问类的成员（包括成员变量和成员函数）以及操作对象的其他行为。
1. 定义对象指针
对象指针用于存储类实例的地址，它通常通过 new 操作符或类实例的地址来赋值。

通过 new 创建对象：
MyClass* objPtr = new MyClass();
这里 objPtr 是一个指向 MyClass 类对象的指针，它通过 new 创建了一个 MyClass 类型的对象，并返回该对象的地址。

通过已有对象的地址：
MyClass obj;
MyClass* objPtr = &obj;
这里 objPtr 是指向已创建对象 obj 的指针。

2. 访问对象成员
通过对象指针访问类的成员时，使用箭头运算符 ->，而不是点运算符 .（点运算符用于直接访问对象的成员）。
class MyClass 
{
public:
	int value;
	void setValue(int v) 
	{
	   value = v; 
	}
};

int main() 
{
	MyClass* objPtr = new MyClass();  // 创建对象并返回指针
	objPtr->setValue(10);  // 通过对象指针调用成员函数
	cout << objPtr->value << endl;  // 通过对象指针访问成员变量
	delete objPtr;  // 别忘了删除对象，释放内存
	return 0;
}
3. 成员指针与对象指针结合
对象指针可以与成员指针结合使用，用来动态地访问类的成员。

成员变量指针：
class MyClass 
{
public:
	int a;
};

int main() 
{
	MyClass obj;
	obj.a = 5;

	int MyClass::*p = &MyClass::a;  // 定义成员变量指针
	MyClass* objPtr = &obj;  // 定义对象指针

	cout << objPtr->*p << endl;  // 通过对象指针和成员指针访问成员变量
	return 0;
}
成员函数指针：
class MyClass 
{
public:
	void setValue(int val) 
	{ 
	   value = val; 
	}
	int value;
};

int main() 
{
	MyClass obj;
	void (MyClass::*func)(int) = &MyClass::setValue;  // 定义成员函数指针
	MyClass* objPtr = &obj;

	(objPtr->*func)(100);  // 通过对象指针调用成员函数
	cout << obj.value << endl;  // 输出 100
	return 0;
}
4. 总结
对象指针存储类实例的地址，并可以通过它来访问对象的成员。
使用箭头运算符 -> 通过对象指针来访问成员变量和调用成员函数。
对象指针与成员指针结合使用时，可以在运行时动态访问类的成员。
这种机制提供了更大的灵活性，特别是在动态分配对象并通过指针管理对象时。
*/