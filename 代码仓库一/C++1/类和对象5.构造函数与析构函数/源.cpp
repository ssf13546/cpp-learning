/*1.构造函数：在创建对象时，自动进行初始化工作
 语法：类名 () {...}
 访问权限必须是public
 函数名必须与类名相同
 没有返回值，也不写void
 可以有参数，可以重载，可以有默认参数
 创建对象时会自动调用一次，不能手动调用
*/

/*2.析构函数：用于释放资源
 语法：~类名(){...}
 访问权限必须是public
 函数名必须在类名前加~
 没有返回值，也不加void
 没有参数，不能重载
 销毁对象前只会自动调用一次，但是可以手工调用
*/

/*3.注意：
* 如果没有提供构造/析构函数，编译器将提供空实现的构造/析构函数（和没提供一样）
* 如果提供了构造/析构函数，编译器将不会提供空实现的构造/析构函数
  若提供的是有参数的析构函数，但创建对象时无参数，那么就会报错，无合适的默认构造函数可用
* 创建对象时，如果重载了构造函数，编译器会根据实参匹配相应的构造函数，
  没有参数的构造函数也叫默认构造函数
* 创建对象时，不要在对象名后面加空的圆括号，编译器误认为是声明函数
 （如果没有构造函数.构造函数没有参数.构造函数的参数都有默认参数）
**在构造函数名后面加括号和参数不是调用构造函数，是创建匿名对象，没有调用构造函数可能会有大问题（如类里面有指针，会形成野指针）
* 接受一个参数的构造函数允许使用赋值语法将对象初始化为一个值（可能会导致问题，不推荐）
  CGirl girl=10;
* 以下两份代码有本质性的区别：
  
  CGirl girl = CGirl("西施",20); //显示创建对象,
  
  CGirl girl; //创建对象girl
  girl = CGirl("西施",20); //创建匿名对象，然后给现有的对象赋值
  一共创建两个对象，会使用两次构造函数和析构函数

* 用new/delete创建/销毁对象时，也会调用构造/析构函数
* 不建议在构造/析构函数中写太多的代码，可以调用成员函数（应用开发的经验）
*  除了初始化,不建议让构造函数做太多的工作（一般做只会成功不会失败的工作）
* C++11支持使用统一初始化列表
  CGirl girl = {"西施",20};
  CGirl girl {"西施",20};
  CGirl* girl = new CGirl{"西施",20}
*如果类的成员也是类，创建对象的时候，先构造成员类；销毁对象的时候，先析构成员类
*/

/*1. 构造函数初始化列表
构造函数初始化列表是一种非常高效的方式，它在构造函数体之前初始化成员变量。这种方法优先于构造函数体内的赋值操作。


class MyClass 
{
private:
    int a;
    double b;

public:
    // 构造函数初始化列表
    MyClass(int valA, double valB) : a(valA), b(valB) 
	{
        // 可以在此处做其他初始化或逻辑处理
    }
};
这里，a(valA) 和 b(valB) 是通过初始化列表来初始化成员变量 a 和 b，而不是在构造函数体内进行赋值。



基础数据类型初始化：
int a{5};     // 初始化 a 为 5
double b{3.14}; // 初始化 b 为 3.14

数组初始化：
int arr[3]{1, 2, 3};  // 初始化数组 arr 为 {1, 2, 3}

address(long t,char add[])
{
 telenum = t;//赋初值
 strcpy(addr,add);//赋初值，为什么不是addr=add? strcpy(addr, add)：这是一个函数调用，用于将字符串 add 的内容复制到 addr 中。addr 和 add 都是指针，strcpy 会把 add 指向的字符串内容逐个字符复制到 addr 所指向的内存位置。这是字符串处理的一种常用方式，适用于字符串的内容复制。
                                                addr = add;：这是指针赋值操作，它将 addr 指向 add 的地址（即，addr 被赋值为 add 的地址）。这并不会复制字符串的内容，而只是让 addr 指向 add 所指向的内存位置。这样做的结果是，addr 和 add 都指向同一内存地址，而并没有改变 addr 中的内容。 
 }
容器初始化：
std::vector<int> vec{1, 2, 3, 4};  // 使用统一初始化列表初始化 vector*/


#include<iostream>
using namespace std;


class CGirl
{
public:
	string m_name;     //姓名属性
	int m_age;         //年龄属性
	char m_memo[301];   //备注
	
	CGirl()//没有参数的构造函数
	{
		//initdate();
		m_name.clear();
		m_age = 0;
		memset(m_memo, 0, sizeof(m_memo));
		//m_memo 是类的一个成员变量，通常是一个数组。memset 是 C 标准库函数，用于将一块内存区域的每个字节都设置为某个特定的值。这里它的作用是将 m_memo 数组中的每个字节都设为 0。
		//m_memo 是目标数组。
	    //0 是要设置的值。
		//sizeof(m_memo) 是要操作的字节数，表示数组 m_memo 的大小。
		cout << "调用了CGirl()构造函数。\n";
	}
	CGirl(string name="西瓜")//有一个参数的构造函数
		              //可以有参数，可以重载，可以有默认参数
	{
		//**在构造函数名后面加括号和参数不是调用构造函数，是创建匿名对象
		//**用“CGirl()”不能代替“m_name.clear(); m_age = 0; memset(m_memo, 0, sizeof(m_memo));”
		//**“CGirl()”的真正含义不是调用构造函数，而是创建一个匿名对象，也叫临时对象，临时对象的特点是没有名字，创建之后马上就销毁了
		//**没有调用构造函数可能会有大问题（类里面有指针）
		m_name.clear(); m_age = 0; memset(m_memo, 0, sizeof(m_memo));
		//cout << "调用了CGirl(name)构造函数。\n";
		m_name = name;
	}

	//* 不建议在构造/析构函数中写太多的代码，可以调用成员函数（应用开发的经验）
	void initdate()
	{
		m_name.clear();
		m_age = 0;
		memset(m_memo, 0, sizeof(m_memo));
	}

	~CGirl()//析构函数
	{
		cout << "调用了~CGirl()\n";
	}

	/*void setvalue(string name, int age)//设置姓名和年龄属性
	{
		m_name = name;
		m_age = age;
	}*/    //有了构造函数就不需要这个
	void show()//输出信息
	{
		cout << "姓名：" << m_name << "，年龄：" << m_age << "，备注：" << m_memo << endl;
	}
};

int main()
{
	//隐式调用构造函数
	//CGirl girl;     //创建对象，无初始值
	//CGirl girl("西施");//创建对象，有姓名初始值
	
	//用匿名对象也可以创建对象
	//也叫显式调用构造函数
	//CGirl girl = CGirl();
	//CGirl girl = CGirl("西施");
	
	//* 用new/delete创建/销毁对象时，也会调用构造/析构函数
	CGirl *girl = new CGirl();
    //CGirl* girl = new CGirl;如果构造函数没有参数，这对括号可以不写
	girl->show();//显示信息
	delete girl;
	
	//girl.show();//输出信息
	//girl.~CGirl();//手工调用析构函数
}

/*在 C++ 中，当你自定义了一个构造函数（无论是带参构造函数还是默认构造函数），编译器就不会自动生成默认构造函数了。如果你仍然希望类的对象能够使用默认构造函数（即不带参数的构造函数），可以通过以下方式来显式指定。

1. 显式自定义默认构造函数

class Address 
{
public:
    Address() 
	{
        // 自定义默认构造函数
        // 可以在此进行初始化操作
    }
};
这里，Address() 是一个自定义的默认构造函数。在这个构造函数中，你可以初始化成员变量或者执行其他初始化操作。

2. 使用 default 关键字
class Address 
{
public:
    Address() = default;  // 默认构造函数
};
使用 = default 关键字时，你告诉编译器自动生成一个默认构造函数。这种方法适用于你希望编译器为你提供一个默认构造函数，并且不需要额外的初始化逻辑。

如何理解这两种方法：
显式自定义默认构造函数：当你希望提供一些特定的初始化逻辑时，你可以自定义构造函数。在这种情况下，你可以执行一些操作，例如初始化成员变量、分配内存等。
default 关键字：当你不需要自定义构造函数的行为时，使用 = default 会让编译器生成一个默认的构造函数。它的行为和没有任何构造函数时的默认构造函数一样，只是简单地将成员变量初始化为默认值。
为什么会使用 = default？
代码简洁性：如果你不打算在构造函数中添加任何额外逻辑，使用 = default 更简洁并且明确。
保持语义清晰：使用 = default 明确表示你希望编译器自动生成该构造函数，避免误解或者意外覆盖了编译器的默认行为。
总结：
如果你自定义了构造函数（即使是默认构造函数），C++ 编译器不会再自动生成默认构造函数。
通过显式自定义默认构造函数或使用 = default，你可以控制对象如何被默认构造。*/

/*委托构造函数
• 类中包含多个构造函数
• 一个构造函数在其初始化列表中调用了另一个构造函
数，即将构造工作委托给另一个构造函数
class Box
{
double length;
double width;
double height;
public:
Box(double lv,double wv,double hv):length{lv},width{wv}, height{hv}
{}
Box(double side): Box(side,side,side) 
{}
};

在 C++ 中，委托构造函数（delegating constructor）允许一个构造函数通过调用另一个构造函数来实现对象的初始化。这种方式简化了代码，使得多个构造函数之间可以共享相同的初始化逻辑。

代码解析
cpp
class Box
{
	double length;
	double width;
	double height;

public:
	// 主构造函数
	Box(double lv, double wv, double hv)
		: length{lv}, width{wv}, height{hv}
	{}

	// 委托构造函数
	Box(double side)
		: Box(side, side, side)  // 委托给主构造函数
	{}
};

详细分析
主构造函数：
Box(double lv, double wv, double hv) : length{lv}, width{wv}, height{hv}{}
这个构造函数接收三个参数（lv、wv、hv），用来初始化 Box 类的三个成员变量：length、width 和 height。它是一个标准的构造函数，通过初始化列表将传入的参数赋给类的成员变量。

委托构造函数：
Box(double side): Box(side, side, side)  // 委托给主构造函数
{}
这个构造函数只接收一个参数 side，并且通过 委托 的方式调用了主构造函数 Box(double lv, double wv, double hv)。它将 side 作为 lv、wv 和 hv 的值传递给主构造函数，这样就会创建一个长、宽、高都相等的盒子，也就是一个正方体。

Box(side, side, side) 实际上就是委托构造函数，借助主构造函数来初始化 length、width 和 height。

这样做的好处是避免了重复的代码：我们不需要再单独写一个构造函数来初始化长、宽、高都相等的情况，而是通过委托将相同的初始化逻辑复用。
优点和使用场景
代码简洁性：如果一个类有多个构造函数，且其中一些构造函数的逻辑相同，可以使用委托构造函数来避免重复代码。
维护性：如果需要修改初始化的逻辑，只需要修改一个地方（主构造函数），其他委托构造函数会自动继承这种改变。
提高可读性：通过委托构造函数，可以让构造函数更加直观，明确哪个构造函数是基础构造函数，其他构造函数都可以依赖它。
示例：如何使用

int main() 
{
	Box box1(3.0, 4.0, 5.0);  // 调用主构造函数，长=3.0, 宽=4.0, 高=5.0
	Box box2(3.0);             // 调用委托构造函数，长=3.0, 宽=3.0, 高=3.0（正方体）

	// 输出盒子的尺寸
	std::cout << "Box1 dimensions: "
			  << box1.getLength() << " x "
			  << box1.getWidth() << " x "
			  << box1.getHeight() << std::endl;

	std::cout << "Box2 dimensions: "
			  << box2.getLength() << " x "
			  << box2.getWidth() << " x "
			  << box2.getHeight() << std::endl;

	return 0;
}
总结
委托构造函数 允许你将构造函数的实现委托给其他构造函数，从而减少代码重复。
它能够简化初始化逻辑，特别是当多个构造函数有相似的初始化操作时。
这种机制增强了代码的 可维护性 和 可扩展性，减少了错误的可能性。



//////
下面再举一个使用委托构造函数的实例。
假设我们要创建一个类来表示 圆形，它有两个构造函数：一个是接收半径的构造函数，另一个是接收直径的构造函数。通过委托构造函数，我们可以避免重复代码。

代码实例：
#include <iostream>
#include <cmath>

class Circle
{
	double radius;
public:
	// 主构造函数，接收半径
	Circle(double r) : radius(r) {}

	// 委托构造函数，接收直径，通过半径初始化
	Circle(double diameter) : Circle(diameter / 2.0) {}

	double getRadius() const { return radius; }
	double getArea() const { return M_PI * radius * radius; }
};

int main()
{
	Circle circle1(5.0);    // 使用半径构造函数
	Circle circle2(10.0);   // 使用直径构造函数，内部会委托给主构造函数

	std::cout << "Circle1 radius: " << circle1.getRadius() << ", Area: " << circle1.getArea() << std::endl;
	std::cout << "Circle2 radius: " << circle2.getRadius() << ", Area: " << circle2.getArea() << std::endl;

	return 0;
}
解析：
主构造函数：
Circle(double r) : radius(r) {}    //表示将传入的 r 参数的值赋给成员变量 radius。
这个构造函数接受一个 double 类型的参数 r，并将其赋值给成员变量 radius，表示圆的半径。

委托构造函数：
Circle(double diameter) : Circle(diameter / 2.0) {}
这个构造函数接受一个 double 类型的参数 diameter，表示圆的直径。它通过将直径除以2来计算半径，然后委托给主构造函数进行初始化。

Circle(diameter / 2.0) 实际上调用了主构造函数，并传递了半径值。
输出结果：
Circle1 radius: 5, Area: 78.5398
Circle2 radius: 5, Area: 78.5398
总结：
在这个示例中，委托构造函数使得代码更加简洁。即使我们接受的是直径，最终还是通过半径来进行初始化，从而避免了在两个构造函数中写重复的代码。
委托构造函数有助于保持代码的 DRY（Don’t Repeat Yourself）原则，提高代码的可维护性。
*/


/////////////////////////////////////////////
/*先构造的后析构：意味着如果多个对象在一个作用域内被创建，那么最先被构造的对象，最晚被析构。
后构造的先析构：则意味着在同一作用域中，最后构造的对象会最先被析构。
这条规则其实是 栈上对象的生命周期管理 的一个特点。栈上的对象是按 后进先出（LIFO） 的顺序进行构造和析构的。

具体例子：
#include <iostream>

class MyClass 
{
public:
    MyClass(const std::string &name) 
	{
        std::cout << name << " constructed." << std::endl;
    }

    ~MyClass() 
	{
        std::cout << "Destructor called." << std::endl;
    }
};

int main() 
{
    MyClass obj1("Object 1");
    MyClass obj2("Object 2");
    MyClass obj3("Object 3");

    return 0;
}
输出结果：
Object 1 constructed.
Object 2 constructed.
Object 3 constructed.
Destructor called.
Destructor called.
Destructor called.
解释：
构造顺序：在 main() 函数中，obj1、obj2 和 obj3 被依次构造。构造函数按顺序被调用，输出 "Object 1 constructed."、"Object 2 constructed." 和 "Object 3 constructed."。
析构顺序：当 main() 函数结束时，局部对象会按照逆序析构（后构造的先析构）。因此，obj3 最先析构，接着是 obj2，最后是 obj1。所以输出 "Destructor called." 的顺序是相反的。
为什么是这样？
栈上对象：在 C++ 中，局部对象通常是在栈上分配的。栈上的对象的生命周期由作用域控制。对象会在其作用域结束时销毁。
后进先出（LIFO）：栈结构的特性决定了后创建的对象会先销毁。因此，最后构造的对象会最先析构，而最先构造的对象会最后析构。
总结来说，“先构造的后析构，后构造的先析构”是对栈上对象的生命周期的描述，遵循 后进先出（LIFO） 的原则。*/





/*示范代码：
#include <iostream>
#include <cstring>  // 需要包含这个头文件来使用 strlen 和 strcpy

using namespace std;

class String 
{
	char * text;   //char * text;：声明了一个 char* 类型的成员变量 text，这个变量用来存储字符串。
public:
	String(const char * str);//声明了一个构造函数，它接受一个 const char* 类型的参数（即 C 风格的字符串）。
	~String();
	void printStr() { cout << text << endl; }
};

String::String(const char * str) 
{
	cout << "enter 'String::String', str=>" << str << endl;
	text = new char[strlen(str) + 1];//动态分配内存，存储传入的字符串。strlen(str) 返回字符串 str 的长度，不包括结尾的 '\0'。为了存储结尾符号 '\0'，需要加 1。
	strcpy(text, str);//使用 strcpy 函数将传入的字符串 str 复制到 text 指向的内存区域。此时 text 存储了传入的字符串。
}

String::~String() 
{
	cout << "enter 'String::~String', text=>" << text << endl;
	delete[] text;
}

int main() 
{
	String str1("a1d11");
	String str2("s22g22");
	str1.printStr();
	str2.printStr();
	cout << "ending main!" << endl;
	return 0;  // 返回 0 表示正常结束
}
*/