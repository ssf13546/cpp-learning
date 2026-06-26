/*
浅拷贝（Shallow Copy）和深拷贝（Deep Copy）是两种不同的对象复制方式，主要区别在于如何处理对象中的指针成员或动态分配的内存。
在某些情况下，浅拷贝可能会导致内存管理上的问题，而深拷贝则可以避免这些问题。

1. 浅拷贝（Shallow Copy）
浅拷贝指的是当我们复制一个对象时，只复制对象的基本数据成员（如整数、浮动值、字符等），
对于指针成员，仅仅复制指针的值（即复制地址），不复制指针指向的实际内存内容。这意味着，原始对象和拷贝对象将共享同一块内存。

特点：
对象中的指针成员会被复制，拷贝对象和原对象的指针指向同一内存地址。
不会对指针指向的内存进行递归复制，即不复制指针指向的内容。
如果一个对象被修改，另一个对象也会受到影响，尤其是指针成员指向的内容（会成为野指针）。
浅拷贝的例子：
#include <iostream>
using namespace std;

class MyClass {
public:
    int* p;

    // 构造函数
    MyClass(int val) {
        p = new int(val);
    }

    // 浅拷贝构造函数
    MyClass(const MyClass& other) 
    {
        p = other.p;  // 浅拷贝，直接复制指针
    }

    // 析构函数
    ~MyClass() {
        // 这里不删除p，因为p指向的内存在拷贝时共享
    }

    void printValue() {
        cout << *p << endl;
    }
};

int main() {
    MyClass obj1(10);
    MyClass obj2 = obj1;  // 浅拷贝

    cout << "obj1: ";
    obj1.printValue();//10
    cout << "obj2: ";
    obj2.printValue();//10

    *obj2.p = 20;  // 修改obj2的值

    cout << "After modifying obj2:" << endl;
    
    cout << "obj1: ";
    obj1.printValue();//20  // 由于浅拷贝，obj1的值也会被修改
    cout << "obj2: ";
    obj2.printValue();//20

    return 0;
}
输出：
obj1: 10
obj2: 10
After modifying obj2:
obj1: 20
obj2: 20

问题分析：
在这个例子中，obj2 是通过浅拷贝从 obj1 复制而来。浅拷贝的结果是，obj2.p 和 obj1.p 都指向同一块内存区域。
当修改 obj2.p 时，obj1.p 也会受到影响，因为它们共享相同的内存地址。
浅拷贝的问题：
如果我们通过浅拷贝复制了一个对象，其中包含指针成员，那么多个对象可能会共享相同的资源。比如在上述例子中，obj1 和 obj2 都指向同一个 int 数据，修改其中一个对象的值，另一个对象也会被修改。
此外，如果两个对象都指向同一块内存，在其中一个对象析构时可能会删除这块内存，而另一个对象在析构时再次尝试删除同一内存，导致悬挂指针或重复删除的问题。




2. 深拷贝（Deep Copy）
深拷贝指的是当我们复制一个对象时，不仅复制对象本身的基本数据成员，还会递归地复制对象中的指针成员所指向的内容。深拷贝会创建新内存区域，用于存储指针成员指向的内容，从而避免原始对象和拷贝对象共享相同的内存。

特点：
对象中的指针成员会递归复制，指针指向的内存空间会被重新分配并复制内容。
原对象和拷贝对象之间不会共享同一块内存，修改一个对象不会影响另一个对象。
深拷贝适用于含有动态分配内存或需要进行内存管理的对象。

深拷贝的实现步骤：
1.分配新的内存：为指针成员分配新的内存空间。
2.复制指针指向的内容：将原对象指针所指向的内容复制到新分配的内存中。
3.确保正确释放资源：当对象被销毁时，释放分配的内存，避免内存泄漏。

深拷贝的例子：
#include <iostream>
using namespace std;

class MyClass {
public:
    int* p;

    // 构造函数
    MyClass(int val) {
        p = new int(val);
    }

    // 深拷贝构造函数
    MyClass(const MyClass& other) {
        p = new int(*other.p);  // 深拷贝，分配新的内存并复制数据
    }

    // 析构函数
    ~MyClass() {
        delete p;  // 删除动态分配的内存
    }

    void printValue() 
    {
        cout << *p << endl;
    }
};

int main() {
    MyClass obj1(10);
    MyClass obj2 = obj1;  // 深拷贝

    cout << "obj1: ";
    obj1.printValue();
    cout << "obj2: ";
    obj2.printValue();

    *obj2.p = 20;  // 修改obj2的值

    cout << "After modifying obj2:" << endl;
    cout << "obj1: ";
    obj1.printValue();  // obj1的值不受影响
    cout << "obj2: ";
    obj2.printValue();  // obj2的值被修改

    return 0;
}
输出：
obj1: 10
obj2: 10
After modifying obj2:
obj1: 10
obj2: 20

问题分析：
在这个例子中，obj2 是通过深拷贝从 obj1 复制而来。深拷贝不仅复制了 obj1 的 p 指针，还为 obj2.p 分配了新的内存，并将 obj1.p 指向的值复制到 obj2.p。
当修改 obj2.p 的值时，obj1.p 不受影响，因为它们指向的是不同的内存区域。
深拷贝的优点：
深拷贝可以避免浅拷贝可能导致的内存共享问题。每个对象都有自己的内存空间，不会互相影响。
适用于包含动态分配内存的类，确保每个对象独立拥有自己的资源。
深拷贝的问题：
需要更多的内存和处理时间，因为要为每个对象分配新的内存并复制内容。
可能会出现额外的复杂性，尤其是在管理复杂对象时（如指向指针的指针、嵌套结构等）。

3. 总结：
浅拷贝：只复制对象的基本成员，指针成员仅复制指针的值，两个对象共享同一内存。这可能导致多个对象修改共享数据，或在析构时产生内存问题。
深拷贝：为每个对象分配独立的内存，并复制指针成员指向的内容。它确保每个对象有自己的内存空间，避免共享内存所带来的问题。
在实际应用中，类中如果包含动态分配的内存或指针成员时，应该使用深拷贝来避免浅拷贝可能带来的潜在问题。
*/

#include<iostream>
using namespace std;

class CGirl
{
public:
    string m_name;
    int m_age;
    int* m_ptr; //指针成员，计划使用堆内存

    CGirl()
    {
        m_name.clear();
        m_age = 0;
        m_ptr = nullptr;//m_ptr = nullptr;：将 m_ptr 初始化为空指针，表示它不指向任何有效的内存。
        cout << "调用了CGirl()构造函数。\n";
    }

    CGirl(const CGirl& g)//没有重载的拷贝构造函数（默认拷贝构造函数）
        //只有这一个形参的拷贝构造函数也叫默认拷贝构造函数
    {
        //浅拷贝
        //m_name = g.m_name;   m_age = g.m_age;   m_ptr = g.m_ptr;
        
        //深拷贝
        m_name = g.m_name;   m_age = g.m_age;
        //1.分配内存
        m_ptr = new int;
        //2.拷贝数据：看是什么数据：
        *m_ptr = *g.m_ptr;//简单的数据直接赋值就可以
        memcpy(m_ptr, g.m_ptr, sizeof(int));//复杂的用memcpy函数
 
        cout << "调用了CGirl(const CGirl&g)拷贝构造函数。\n";
    }

    ~CGirl()
    {
        cout << "调用了析构函数\n";
    }
    void show()
    {
        cout << "姓名：" << m_name << ",年龄：" << m_age << endl;
    }
};

int main()
{
    CGirl g1;
    g1.m_name = "西施"; 
    g1.m_age = 23; 
    g1.m_ptr = new int(3);
    g1.show();

    CGirl g2(g1);
    //创建 g2 对象并使用 g1 对象初始化它，调用拷贝构造函数。g2 的 m_ptr 指向新分配的内存。
    *g2.m_ptr = 8;
    //*g2.m_ptr = 8;：将 g2 对象的 m_ptr 指向的值修改为 8，这不会影响 g1 对象的 m_ptr，因为是深拷贝。
    g1.show();
    g2.show();

    return 0;
}

/*深拷贝时针对不同类型的处理方法：*/

/*1. 基础数据类型（例如 int，float，char 等）
对于基础数据类型，深拷贝只是简单的值复制，直接将源对象的数据值复制到新对象中。
class MyClass {
public:
    int a;
    MyClass(int val) : a(val) {}
    //MyClass(int val) 是类的构造函数。构造函数是在创建对象时自动调用的函数，用于初始化对象的成员变量。
    //: a(val) 是 成员初始化列表。它用于初始化类的成员变量。这里 a(val) 表示将构造函数的参数 val 赋值给成员变量 a。
    //这样写比在构造函数体内赋值要高效，因为成员变量 a 在对象创建时会被直接初始化，而不是先默认初始化再赋值。

    // 深拷贝构造函数
    MyClass(const MyClass& other) 
    //const MyClass& other 表示传入一个 MyClass 类型的常量引用 other，用于初始化新对象。
    //MyClass& other 不是传值，而是传引用，意味着不会复制整个对象，而是直接引用原对象。
    {
        a = other.a;  // 直接赋值
    }
};*/



/*2.指针类型（例如 int*，char* 等）
当对象的成员是指针时，如果直接赋值指针（浅拷贝），两个对象将共享同一内存，这可能导致问题。
为了实现深拷贝，必须为每个指针分配新的内存，并复制原有的数据。
class MyClass 
{
public:
    int* p;
    //int* p; 定义了一个指向整数的指针成员 p。这是一个指向 int 类型的指针，用来存储动态分配的内存地址。
    //p 是类 MyClass 的一个成员变量，每个对象都会有一个独立的指针 p，它将指向一个整数。

    MyClass(int val) 
    //int val 是构造函数的参数，它用来初始化类的成员。这里的 val 将用于初始化指针 p 所指向的整数值。
    {
        p = new int(val);
        //new int(val) 是一个动态内存分配操作，会返回一个指向这块内存的指针
        //该指针被赋值给成员 p，即 p 现在指向堆上分配的 int 类型内存，存储了 val 的值。
    }
    

    // 深拷贝构造函数
    MyClass(const MyClass& other) 
    //const MyClass& other 是传递给拷贝构造函数的参数，other 是一个 MyClass 类型的常量引用，表示要复制的对象。
    {
        p = new int(*other.p);  // 分配新内存并复制数据
        //*other.p 解引用 other 对象的 p 指针，获取 other.p 指向的整数值。
        //new int(*other.p) 分配了一块新的 int 类型的内存，并将 other.p 所指向的整数值复制到新分配的内存中。
        //p 被赋值为指向新分配内存的指针，这样就实现了 深拷贝：当前对象的 p 指针和 other.p 指针指向不同的内存位置（每个对象的 p 都指向独立的内存空间），避免了浅拷贝可能带来的问题。
    }

    ~MyClass() 
    {
        delete p;  // 释放内存
    }
};*/



/*3. 动态数组（例如 int[]，char[] 等）
如果对象成员是动态数组，需要手动分配内存并复制元素。可以使用new[]来为数组分配内存，并逐个复制数组元素。
class MyClass 
{
public:
    int* arr;
    size_t size;
    //size_t size; 声明了一个成员变量 size，它记录数组的大小。size_t 是无符号整数类型，通常用于表示对象的大小或数组的长度。

    MyClass(int* arr, size_t s) 
    {
        size = s;
        //将构造函数的参数 s 赋值给成员变量 size，以记录数组的大小。
        this->arr = new int[size];
        //this->arr 使用 new int[size] 动态分配一块内存来存储 size 个 int 类型的元素。这块内存是在堆上分配的，而不是在栈上。
        //this->arr 将指向这块新分配的内存，即 arr 数组将在堆上存储数据。
        for (size_t i = 0; i < size; ++i) 
        {
            this->arr[i] = arr[i];
            //this->arr[i] = arr[i]; 将传入的数组 arr 中的每个元素复制到新分配的数组 this->arr 中。
            //arr[i] 是传入数组的元素，this->arr[i] 是类成员数组的元素。
        }
    }

    // 深拷贝构造函数
    MyClass(const MyClass& other) 
    //MyClass(const MyClass& other) 是类的拷贝构造函数，用于通过另一个同类型对象创建当前对象的副本。
    //参数 other 是一个常量引用，表示要复制的对象。
    {
        size = other.size;
        //将 other 对象的 size 值赋给当前对象的 size，以确保当前对象的数组大小与 other 对象的相同。
        arr = new int[size];
        //使用 new int[size] 为当前对象的 arr 分配新的内存，大小为 size，确保每个对象有自己的数组副本。
        for (size_t i = 0; i < size; ++i) 
        {
            arr[i] = other.arr[i];  // 逐个复制元素
        }
    }

    ~MyClass() 
    {
        delete[] arr;  // 释放内存
    }
};*/



/*4. 标准库容器（如 std::vector，std::string 等）
标准库容器（如std::vector、std::string等）在默认情况下已经实现了深拷贝，因为它们会管理自己的内存。所以，直接使用容器的复制构造函数即可。
#include <iostream>
#include <vector>
#include <string>

class MyClass 
{
public:
    std::vector<int> vec;
    //这行代码声明了一个成员变量 vec，它是一个 std::vector<int> 类型的对象。
    //std::vector<int> 是一个动态大小的整数数组，可以自动扩展大小以容纳元素。
    
    std::string str;

    MyClass(const std::vector<int>& v, const std::string& s) : vec(v), str(s) {}
    //这是 MyClass 的构造函数，它接受两个参数：
    //const std::vector<int>& v：一个常量引用，指向 std::vector<int> 类型的数组（它不会修改原始数组）。
    //const std::string& s：一个常量引用，指向 std::string 类型的字符串。
    //构造函数通过 初始化列表（冒号后面的部分）来初始化 vec 和 str 成员：
    //vec(v) 将构造函数的参数 v 赋值给成员 vec，将传入的向量复制到类的成员变量 vec 中。
    //str(s) 将构造函数的参数 s 赋值给成员 str，将传入的字符串复制到类的成员变量 str 中。

    // 深拷贝构造函数
    MyClass(const MyClass& other) : vec(other.vec), str(other.str) 
    {
       std::cout<<"调用拷贝构造函数"<<endl;
    }
    //这是 拷贝构造函数。拷贝构造函数用于创建一个新的对象，它是从一个已有的同类型对象 other 创建的。
    //参数 const MyClass& other 是一个常量引用，指向要复制的 MyClass 对象。常量引用保证了不会修改原对象，同时避免了不必要的拷贝开销。
    //该函数通过初始化列表来实现拷贝：
    //vec(other.vec)：将 other 对象中的 vec 向量复制到当前对象的 vec 中。这是通过 std::vector 的拷贝构造函数完成的，确保当前对象的 vec 拥有独立的一份数据副本。
    //str(other.str)：将 other 对象中的 str 字符串复制到当前对象的 str 中。std::string 的拷贝构造函数会确保深拷贝字符串数据。
    
    // 显示数据
    void show() const 
    {
        std::cout << "Vector: ";
        for (int num : vec) 
        {
            std::cout << num << " ";
        }
        std::cout << "\nString: " << str << std::endl;
    }
};

int main() {
    // 创建一个 MyClass 对象
    std::vector<int> v = {1, 2, 3};
    std::string s = "Hello, World!";
    MyClass obj1(v, s);

    // 打印 obj1 的内容
    std::cout << "obj1 内容：\n";
    obj1.show();

    // 使用拷贝构造函数创建 obj2
    MyClass obj2 = obj1;

    // 打印 obj2 的内容
    std::cout << "obj2 内容：\n";
    obj2.show();

    return 0;

    输出结果
    obj1 内容：
    Vector: 1 2 3
    String: Hello, World!
    调用拷贝构造函数
    obj2 内容：
    Vector: 1 2 3
    String: Hello, World!
}*/



/*5. 复杂对象类型（包含类的成员）
如果一个对象包含另一个类的成员，并且该成员类本身需要深拷贝，那么需要确保在深拷贝构造函数中处理这些成员类的深拷贝。
class Inner 
{
public:
    int a;
    Inner(int val) : a(val) {}

    Inner(const Inner& other) 
    {
        a = other.a;  // 深拷贝
    }
};

class Outer 
{
public:
    Inner* pInner;
    //Inner* pInner;：这是一个指向 Inner 对象的指针，成员变量 pInner 用于指向一个 Inner 类型的对象。这个指针在构造函数中被初始化，指向一个新的 Inner 对象。

    Outer(int val) 
    {
        pInner = new Inner(val);
        //pInner = new Inner(val);：构造函数中使用 new 运算符动态分配内存，创建一个 Inner 类型的对象，并将其地址赋给 pInner 指针。
        //这将创建一个新的 Inner 对象并使用构造函数 Inner(int val) 初始化它。
    }

    // 深拷贝构造函数
    Outer(const Outer& other) 
    {
        pInner = new Inner(*other.pInner);  // 深拷贝Inner对象
        //在拷贝构造函数中，*other.pInner 通过解引用 other 对象的 pInner 指针来访问其所指向的 Inner 对象。
        //然后，new Inner(...) 使用动态内存分配来创建一个新的 Inner 对象，并通过 *other.pInner 进行初始化。
        //这样，pInner 指针指向一个新的 Inner 对象，确保了深拷贝。
    }

    ~Outer() 
    {
        delete pInner;  // 释放内存
    }
};

总结
Inner 类：包含一个整数 a，并提供了一个构造函数和拷贝构造函数。拷贝构造函数实现了深拷贝：它只是将整数 a 的值从另一个对象复制过来。

Outer 类：包含一个指向 Inner 对象的指针 pInner。Outer 的构造函数使用 new 动态分配内存并初始化 pInner。
拷贝构造函数通过深拷贝创建了一个新的 Inner 对象，避免了浅拷贝带来的问题。在析构函数中，通过 delete 释放了 pInner 指针指向的内存，防止内存泄漏。*/