//多态
/*
* 
C++ 中的多态是面向对象编程（OOP）的核心特性之一。它允许通过父类指针或引用调用子类的成员函数，从而实现不同的行为。多态主要通过继承和虚函数来实现，使得同一个接口可以有不同的实现。

1.多态的类型
 编译时多态（静态多态）
编译时多态通常通过函数重载和运算符重载来实现。它是在编译阶段决定调用哪个函数。

 运行时多态（动态多态）
运行时多态通过虚函数和继承来实现。它是在程序运行时，通过父类指针或引用动态绑定到子类的特定函数实现。
这意味着基类指针或引用可以调用派生类的重写函数，而不需要事先知道确切的对象类型。

2.运行时多态的实现

C++ 中实现运行时多态的关键机制是虚函数和动态绑定。
1. 虚函数（Virtual Functions）
虚函数是父类中声明为 virtual 的成员函数。通过虚函数，子类可以重写（覆盖）父类的同名函数。

示例代码：
#include <iostream>
using namespace std;

class Animal 
{
public:
    virtual void speak() 
    {  // 声明为虚函数
        cout << "Animal speaks" << endl;
    }
};

class Dog : public Animal 
{
public:
    void speak() override 
    {  // 重写父类的虚函数
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal 
{
public:
    void speak() override 
    {  // 重写父类的虚函数
        cout << "Cat meows" << endl;
    }
};

int main() 
{
    Animal* animal1 = new Dog();
    Animal* animal2 = new Cat();

    animal1->speak();  // 输出 Dog barks
    animal2->speak();  // 输出 Cat meows

    delete animal1;
    delete animal2;

    return 0;
}
在上述代码中，speak 是一个虚函数，Dog 和 Cat 类重写了 speak 函数。当通过基类指针（Animal*）调用 speak 时，会根据实际指向的对象类型（Dog 或 Cat）调用相应的版本，而不是基类的版本。

2. 动态绑定
动态绑定是指在程序运行时，根据对象的实际类型来决定调用哪个函数。通过虚函数和基类指针或引用，C++ 实现了运行时多态。

虚函数表（VTable）
C++ 编译器使用虚函数表（VTable）来支持动态绑定。每个包含虚函数的类都会生成一个虚函数表，虚函数表存储着指向类成员函数的指针。

当通过父类指针或引用调用虚函数时，编译器会查找指向实际对象的虚函数表，然后调用该对象对应的函数。

构造函数和析构函数的虚拟性
构造函数：构造函数不能是虚函数，因为在对象构造过程中，基类部分已经完成了初始化，此时无法动态绑定。

析构函数：通常将析构函数声明为虚函数，尤其是当类是基类并且有派生类时。这样在删除基类指针指向的派生类对象时，可以确保派生类的析构函数被正确调用。

示例代码：
#include <iostream>
using namespace std;

class Animal 
{
public:
    virtual ~Animal() // 虚析构函数
    {  
        cout << "Animal destructor" << endl;
    }
};

class Dog : public Animal 
{
public:
    ~Dog() override 
    {
        cout << "Dog destructor" << endl;
    }
};

int main() 
{
    Animal* animal = new Dog();
    delete animal;  // 删除时会调用 Dog 的析构函数，然后调用 Animal 的析构函数
    return 0;
}
多态的好处
组织结构清晰，可读性强
提高代码复用性：父类可以定义一个通用接口，而具体的行为由子类来实现。
灵活性和可扩展性：程序能够在运行时灵活地选择调用不同的子类实现，而不需要修改现有的代码。
实现接口抽象：多态使得我们能够定义不同的实现而不关心它们的细节，从而增强代码的可维护性和可扩展性。

小结
C++ 中的多态通过虚函数和继承实现，分为编译时多态和运行时多态。运行时多态使用虚函数和动态绑定机制，让程序可以在运行时根据实际对象类型选择合适的函数。通过多态，可以让代码更加灵活和可扩展，尤其适合于大型系统的设计。
*/


//多态案例：计算器类
//案例描述：分别利用普通写法和多态技术，设计实现两个操作数进行运算的计算器类


#include<iostream>
#include<string>
using namespace std;


//普通写法
class Calculator
{
public:
    int m_Num1;
    int m_Num2;

    int getResult(string oper)
    {
        if (oper == "+")
        {
            return m_Num1 + m_Num2;
        }
        else if (oper == "-")
        {
            return m_Num1 - m_Num2;
        }
    }
};
//如果想扩展新的功能，需要修改源码
//在开发中，提倡开闭原则
//开闭原则：对扩展进行开放，对修改进行关闭

void test01()//普通写法
{
    Calculator c;
    c.m_Num1 = 10;
    c.m_Num2 = 10;

    cout << c.m_Num1 << "+" << c.m_Num2 << "=" << c.getResult("+") << endl;
    cout << c.m_Num1 << "-" << c.m_Num2 << "=" << c.getResult("-") << endl;
}

//利用多态实现计算器

//实现计算器抽象类
class AbstractCalculator
{
public:
    virtual int getResult()//虚函数
    {
        return 0;
    }

    int m_Num1;
    int m_Num2;
};
//加法计算器类
class AddCalculator :public AbstractCalculator
{
public:

    virtual int getResult()//virtual可带可不带
    {
        return m_Num1+ m_Num2;
    }
};
//减法计算器类
class SubCalculator :public AbstractCalculator
{
public:

    int getResult()//virtual可带可不带
    {
        return m_Num1 - m_Num2;
    }
};


//使用多态的测试案例
void test02()
{
    //多态使用条件：父类指针或引用指向子类对象

    //加法运算
    AbstractCalculator* abc = new AddCalculator;//父类的指针指向新的子类对象
                             //new:创建了堆区
    abc->m_Num1 = 1;
    abc->m_Num2 = 1;
    cout << abc->m_Num1 << "+" << abc->m_Num2 << "=" << abc->getResult() << endl;
    delete abc;    //用完后销毁,释放堆区的数据，指针的类型没变：还是父类的指针


    //减法运算
    abc = new SubCalculator;
    abc->m_Num1 = 2;
    abc->m_Num2 = 3;
    cout << abc->m_Num1 << "-" << abc->m_Num2 << "=" << abc->getResult() << endl;
    delete abc;
}

int main()
{
    test01();

    test02();
}