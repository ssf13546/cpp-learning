//代码的核心逻辑是在多个作用域中创建对象（全局、函数内、循环内），并通过析构函数打印销毁信息。
#include<iostream>
#include<string>
using namespace std;

class MyClal
{
	char* str;
public:
	//MyClal(char* s);//私有成员 char* str，用于存储字符串
	/*你在 main 函数内创建了 MyClal I0("Global I0");，并传入了字符串 "Global I0"。
	但是，在构造函数 MyClal(char* s) 中，传入的参数是一个 char* 类型的指针，
	而 char* 在 C++ 中通常是一个 const char*（常量指针），
	因此建议修改构造函数的参数为 const char* 类型，
	以确保可以安全传递字符串字面量。*/
	MyClal(const char* s);//常量字符指针

	~MyClal()//析构函数中使用 delete 释放 str 所指向的内存，并输出销毁信息
	{
		cout << "Destructor:Destroying =>" << str << "\n";// 输出销毁信息
		delete[] str;
	}
	void print() //print() 成员函数用于打印 str 的值
	{
		cout << "--printed by=>" << str << endl; 
	}
};

MyClal::MyClal(const char* s)
{
	cout << "Constructor:Initializing=>" << s << "\n";
	str = new char[strlen(s) + 1];// 动态分配内存，给 str 分配足够的空间以存储字符串
	                              //根据传入的字符串 s 的长度，动态分配内存给 str，
								  //加 1 是为了为字符串结尾的 null 字符 \0 留出空间。
	//strlen(s) 用于计算字符串 s 的长度，返回的是字符串中的字符数（不包括结束符 \0）。
	strcpy(str, s);
//这个函数的作用是将 s 所指向的字符串的内容复制到 str 所指向的内存区域。
//strcpy 是一个在 <string.h> 头文件中定义的函数
/*
在你的代码中，strcpy(str, s); 语句的具体行为是：
s 是传入的字符串（例如 "Function_Local I1"），它是一个常量字符指针。
str 是通过 new 分配的字符数组，大小已经由 strlen(s) + 1 来分配，确保足够大来存储字符串及其结束符 \0。
strcpy(str, s) 会逐个字符地将 s 中的内容复制到 str 中，直到复制到字符串的结束符 \0 为止。
例如，如果 s = "Hello", 经过 strcpy(str, s) 后，str 将会包含字符数组：

H e l l o \0
*/
}

MyClal I0("Global I0");//在全局范围内定义了一个 MyClal 对象 I0，并传入字符串 "Global I0"。此时 I0 的构造函数会被调用，打印初始化信息

void main()
{
	I0.print();           MyClal I1("Function_Local I1");
	int cond = 2;         I1.print();
	while (cond)
	{
		cout << "In block.\n";
		MyClal I2("Block_Local I2");
		I2.print();
		static MyClal I3("Static I3");
		cond--;
	}
	cout << "Excited block.\n";

}

/*析构函数：
* 析构函数是C++中的一个特殊成员函数，用于在对象生命周期结束时执行清理操作。它的主要作用是释放对象占用的资源，比如动态分配的内存、打开的文件句柄、数据库连接等。
* 1. 析构函数的基本概念
     定义：析构函数与构造函数相反，它是在对象销毁时自动调用的。
     语法：析构函数的名称与类名相同，但前面有一个波浪号（~）。 
     执行时机：析构函数会在对象生命周期结束时（即对象被销毁时）自动调用。例如，当对象超出作用域或使用 delete 释放对象时。
*2. 析构函数的特点
     无返回值：析构函数没有返回值，不需要 void 或其他类型。
     无参数：析构函数不接受参数，也不能重载。
     自动调用：C++会在适当的时机自动调用析构函数，而不需要显式调用。
*3. 析构函数的作用
    析构函数的主要作用是释放对象的资源，特别是对于动态分配的内存。对于自动管理资源的类，析构函数是保证没有内存泄漏的关键。

*/