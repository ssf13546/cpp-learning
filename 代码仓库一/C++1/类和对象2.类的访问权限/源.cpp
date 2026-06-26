/*
类的成员有三种访问权限：public(公有的),private(私有的),protected(受保护的)
在类的内部，无论成员被声明为public还是private，都可以访问
在类的外部（定义类的代码之外），只能访问public成员，不能访问private,protected成员
在一个类体的定义中，private和public可以出现多次
private、public、protected以及friend“说明段”的
顺序可以任意；每一类型的“说明段”均可以出
现多次，或者一次也不出现。
若紧随左花括号后的第一个“说明段”为private
的话，则该private关键字可以省略（系统默认定
义为private）

访问限定符的作用域是从该说明符出现开始到下
一个说明符之前或类体结束之前结束。

如果在类体起始点无访问说明符，系统默认定义
为私有（private）。
访问限定符private（私有的）和protected（保护
的）体现了类具有封装性（Encapsulation）

结构体的成员缺省为public，类的成员缺省为private
private的意义在于隐藏类的数据和实现，把需要向外暴露的成员声明为public
*/



/* 1.public（公有权限）
public 成员可以在任何地方被访问，包括类的外部。
适用于需要被外部访问的成员。
示例：

class MyClass 
{
public:
    int publicVar;
    void publicMethod() 
    {
        // 公开方法可以被外部访问
    }
};

int main() 
{
    MyClass obj;
    obj.publicVar = 10;    // 直接访问 public 成员
    obj.publicMethod();    // 直接调用 public 方法
}*/



/* 2.private（私有权限）
private 成员只能在类的内部访问，外部无法直接访问。
适用于不希望被外部直接访问或修改的成员。通常，private 成员通过公有的接口（如 getter 和 setter 方法）来访问。
示例：

class MyClass 
{
private:
    int privateVar;
public:
    void setPrivateVar(int value) 
    {
        privateVar = value;  // 通过公有方法修改私有成员
    }
    int getPrivateVar() 
    {
        return privateVar;   // 通过公有方法访问私有成员
    }
};

int main() 
{
    MyClass obj;
    obj.setPrivateVar(10);   // 不能直接访问 privateVar，必须通过 setter 方法
    int value = obj.getPrivateVar();  // 通过 getter 方法获取
    cout<<obj.getPrivateVar();
}*/



/*3.protected（受保护权限）
在 C++ 中，protected 是一种访问控制修饰符，它用于指定类成员（变量和方法）的访问权限。
protected 成员的特点是，它们只能在类本身及其派生类（子类）中访问，不能在类外部直接访问。

1. 定义与作用
protected 成员：它们在类外部不能直接访问，但是在类的派生类中是可以访问的。
这使得 protected 成员既不像 private 成员那样完全隐藏，也不像 public 成员那样完全开放。
protected 成员用于那些希望被派生类继承和访问，但不希望外部代码直接访问的场景。
2. protected 的特点
在类内部可以访问：protected 成员在定义它的类内部是可以访问的，就像 public 成员一样。
在派生类中可以访问：protected 成员可以在派生类中访问，不论该派生类是公有继承、保护继承还是私有继承。
类外不能直接访问：类外的代码不能直接访问 protected 成员，即使通过类的对象也不能访问。
3。总结
protected 成员在类外无法访问，只能通过类的方法或者派生类中的方法来访问。
适用于希望在类的外部隐藏某些数据或功能，但仍然希望派生类能够访问和修改这些数据的场景。
主要用于保护继承中的成员，使得派生类能够访问基类的某些成员，同时不让外部代码访问这些成员。
4.代码示例：
*/

#include <iostream>
using namespace std;

class Base 
{
protected:
    int protectedVar;  // protected 成员变量
public:
    Base() : protectedVar(10) 
    {}  
    //在C++中，初始化列表用于在构造函数中初始化类的成员变量。它是在构造函数的函数头部，用冒号 (:) 后跟一个或多个成员变量的初始化列表，直接初始化成员变量，而不是在构造函数体内赋值。
    //这是 Base 类的构造函数，用来初始化 protectedVar 成员变量为 10。构造函数通过初始化列表来为 protectedVar 赋值。
    //protectedVar(10) 表示我们将 Base 类中的 protectedVar 成员变量初始化为 10。这种写法相当于在构造函数主体中写以下代码：      protectedVar = 10;
    //但是，使用初始化列表的方式通常更加高效，尤其是当成员变量是常量、引用或者是没有默认构造函数的对象时。
    //构造函数的主体部分为空 {}，意味着除了初始化成员变量外，没有其他的操作。
    void show() 
    {
        cout << "Protected value: " << protectedVar << endl;
    }
};

class Derived : public Base 
//定义一个名为 Derived 的类，继承自 Base 类。由于使用了 public 继承，Base 类的公有成员和受保护成员会被 Derived 类继承（protected 成员会变成 protected）。
{  
public:
    void modifyProtected() 
    //这是 Derived 类的一个方法，它可以修改 Base 类中的 protectedVar。因为 protectedVar 是 protected 成员变量，Derived 类可以直接访问并修改它。
    {
        protectedVar = 20;  // 派生类可以访问并修改基类的 protected 成员
    }

    void setProtectedVAr(int value)    
    //这是 Derived 类的一个方法，它可以自由修改 Base 类中的 protectedVar。因为 protectedVar 是 protected 成员变量，Derived 类可以直接访问并修改它。
    {
        protectedVar = value;
    }

    void display() 
    //这是 Derived 类的另一个方法，它用于显示 protectedVar 的修改后的值。通过 cout 输出修改后的值。
    {
        cout << "Modified protected value: " << protectedVar << endl;
    }
};

int main() 
{
    Base baseObj;
    // baseObj.protectedVar = 30;  // 错误：无法直接访问 protected 成员
    Derived derivedObj;
    //创建一个 Derived 类的对象 derivedObj。Derived 类从 Base 类继承，因此它也拥有 Base 类的 protectedVar。
    derivedObj.modifyProtected();  
    //调用 Derived 类的 modifyProtected 方法，该方法将 protectedVar 的值改为 20。由于 protectedVar 是 Base 类的 protected 成员，而 Derived 类继承自 Base，所以 Derived 类能够访问并修改 protectedVar。
    derivedObj.setProtectedVAr(38);
    //调用 Derived 类的 setProtectedVar 方法，该方法可西游修改 protectedVar 的值
    derivedObj.display();  
    //显示修改后的值

    return 0;
}
/*总结：
Base 类包含一个 protected 成员变量 protectedVar 和一个公有方法 show，用于显示 protectedVar 的值。
Derived 类继承自 Base 类，并且能够访问和修改 protectedVar，因为 protectedVar 是 Base 类的 protected 成员，派生类可以访问。
在 main 函数中，尝试直接访问 protectedVar 会报错，而通过派生类 Derived 的方法可以访问和修改它。*/

/*初始化列表：
* 在C++中，初始化列表用于在构造函数中初始化类的成员变量。它是在构造函数的函数头部，用冒号 (:) 后跟一个或多个成员变量的初始化列表，直接初始化成员变量，而不是在构造函数体内赋值。

class MyClass 
{
private:
    int x;
    double y;

public:
    // 构造函数带初始化列表
    MyClass(int a, double b) : x(a), y(b) 
    {
        // 可以在这里执行其他操作
    }

    void display() 
    {
        std::cout << "x = " << x << ", y = " << y << std::endl;
    }
};
//MyClass(int a, double b) 是构造函数。
//: x(a), y(b) 是初始化列表，它将 a 和 b 的值分别赋给成员变量 x 和 y。
//在初始化列表后，可以执行其他构造函数体中的操作。

优点：
效率：成员变量直接初始化，避免了先默认初始化然后再赋值的两次操作。
初始化常量成员和引用成员：常量成员和引用成员必须在初始化列表中初始化，不能在构造函数体内赋值。
避免不必要的默认构造：如果类成员是复杂类型（如自定义类型），初始化列表能确保它们不会被默认构造后再赋值。
*/

/****************类的继承***************
* 在C++中，类的继承是一种创建新类的方式，新类（派生类）可以继承现有类（基类）的属性和方法。
继承让我们可以重用已有类的代码，并通过扩展或修改现有类的功能来创建新类。

基本语法：
class DerivedClass : accessSpecifier BaseClass 
{
    // 派生类成员
};
//DerivedClass 是派生类的名字。
//BaseClass 是基类的名字。
//accessSpecifier 表示继承的访问权限，可以是 public、protected 或 private。

继承的访问权限：
public继承：基类的公有成员和保护成员会变为派生类的公有成员和保护成员。
protected继承：基类的公有成员和保护成员会变为派生类的保护成员。
private继承：基类的公有成员和保护成员会变为派生类的私有成员。

示例：
//////////公共继承
#include <iostream>
using namespace std;

// 基类
class Animal 
{
public:
    void eat() 
    {
        cout << "Eating..." << endl;
    }
};

// 派生类
class Dog : public Animal 
{
public:
    void bark() 
    {
        cout << "Barking..." << endl;
    }
};

int main() {
    Dog dog;
    dog.eat();  // 继承自基类 Animal
    dog.bark(); // 派生类 Dog 的独有方法
    return 0;
}
输出：Animal constructor
      Dog constructor


//////////析构函数与继承：
在使用继承时，如果基类有虚拟析构函数，派生类的析构函数也应该是虚拟的，以确保正确地销毁对象。
class Animal 
{
public:
    virtual ~Animal() 
    //这里定义了 Animal 类的虚拟析构函数。~Animal() 是 Animal 类的析构函数。加上 virtual 关键字，意味着这是一个虚拟函数。这一行的作用是：当通过基类指针删除派生类对象时，保证派生类的析构函数被正确调用（即先调用派生类的析构函数，再调用基类的析构函数）。虚拟析构函数是多态机制的一部分，确保动态分配的内存能够正确释放。
    {
        cout << "Animal destructor" << endl;
    }
};

class Dog : public Animal 
{
public:
    ~Dog() 
    //定义了 Dog 类的析构函数。~Dog() 是 Dog 类的析构函数，它不会自动调用基类 Animal 的析构函数，除非我们明确声明它为虚函数（这就是为什么 Animal 的析构函数需要是虚函数的原因）。
    {
        cout << "Dog destructor" << endl;
    }
};

int main() 
{
    Animal* animal = new Dog();
    //创建一个 Dog 类的对象，但将它的指针赋值给一个 Animal 类的指针 animal。虽然 animal 是 Animal* 类型，但它指向的是一个 Dog 对象。这是典型的多态用法，通过基类指针来操作派生类对象。
    delete animal;  // 动态分配的对象会先调用 Dog 的析构函数，再调用 Animal 的析构函数
    //使用 delete 操作符删除 animal 指向的对象。在这里，尽管 animal 是 Animal* 类型，指向的是 Dog 类对象，因为 Animal 类的析构函数是虚拟的，程序会正确地先调用 Dog 类的析构函数，然后调用 Animal 类的析构函数。这是虚函数的多态机制作用的体现。
    return 0;
}

输出：
Dog destructor
Animal destructor

运行结果：
在执行完 delete animal; 后，析构函数的调用顺序如下：

1.Dog 类的析构函数被首先调用，输出 Dog destructor。
2.然后，Animal 类的析构函数被调用，输出 Animal destructor。

为什么要使用虚拟析构函数？
如果基类的析构函数不声明为 virtual，程序将无法正确销毁派生类的对象。这会导致内存泄漏或资源未释放的问题。
虽然在这个示例中，delete animal 之后，Dog 和 Animal 的析构函数是被依次调用的，但如果 Animal 的析构函数不是虚拟的，只有 Animal 的析构函数会被调用，而 Dog 类的析构函数将不会被调用，从而导致 Dog 类的资源未正确释放。

//////////多重继承：
C++ 支持多重继承，即一个类可以继承多个基类。
class Animal 
{
public:
    void eat() 
    {
        cout << "Eating..." << endl;
    }
};

class Mammal 
{
public:
    void walk() 
    {
        cout << "Walking..." << endl;
    }
};

class Dog : public Animal, public Mammal 
{
public:
    void bark() 
    {
        cout << "Barking..." << endl;
    }
};

int main() 
{
    Dog dog;
    dog.eat();  // 从 Animal 继承
    dog.walk(); // 从 Mammal 继承
    dog.bark(); // Dog 独有的函数
    return 0;
}

总结：
继承是面向对象编程中重要的特性，允许类之间共享属性和行为。
派生类可以访问基类的公有成员和保护成员，但不能直接访问私有成员。
使用继承可以扩展或重用已有类的功能。
*/


