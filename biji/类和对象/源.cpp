#include <iostream>
#include <string>
using namespace std;  // 引入标准命名空间，简化代码


// 1. 类的定义与访问控制示例（封装的核心）
// 类是对象的模板，包含成员变量（数据）和成员函数（操作）
class Person {
private:  // 私有成员：仅类内部和友元可访问（隐藏实现细节）
    string name;  // 姓名（私有数据）
    int age;      // 年龄（私有数据）

public:  // 公有成员：类内外均可访问（对外提供的接口）
    // 2. 构造函数：对象创建时自动调用，用于初始化
    // （1）默认构造函数（无参数）：若未定义任何构造，编译器会自动生成
    Person() {
        name = "Unknown";  // 初始化姓名
        age = 0;           // 初始化年龄
        cout << "默认构造函数调用（Person()）" << endl;
    }

    // （2）带参构造函数：允许自定义初始化参数
    Person(string n, int a) {
        name = n;  // 用参数初始化姓名
        age = a;   // 用参数初始化年龄
        cout << "带参构造函数调用（Person(string, int)）" << endl;
    }

    // （3）初始化列表构造函数：比函数体内赋值更高效，适合const/引用成员
    // 语法：构造函数名(参数) : 成员1(值1), 成员2(值2) { ... }
    Person(string n) : name(n), age(18) {  // 直接初始化name和age
        cout << "初始化列表构造函数调用（Person(string)）" << endl;
    }

    // （4）拷贝构造函数：用一个对象初始化另一个新对象（参数必须是const引用）
    // 若未定义，编译器生成默认版本（浅拷贝）
    Person(const Person& p) {
        name = p.name;  // 同类对象可直接访问私有成员
        age = p.age;
        cout << "拷贝构造函数调用（Person(const Person&)）" << endl;
    }

    // 3. 析构函数：对象销毁时自动调用，用于清理资源（如动态内存）
    // 语法：~类名()，无返回值、无参数，仅一个
    ~Person() {
        cout << name << "的析构函数调用（~Person()）" << endl;
    }

    // 4. 普通成员函数：操作私有成员的接口
    void setName(string n) {
        name = n;  // 修改私有成员name
    }
    void setAge(int a) {
        age = a;   // 修改私有成员age
    }

    // 5. const成员函数：保证不修改成员变量（只读操作）
    // 声明：返回值 函数名() const，只能调用其他const函数
    string getName() const {
        return name;  // 仅访问成员，不修改
    }
    int getAge() const {
        return age;   // 仅访问成员，不修改
    }

    // 6. this指针示例：隐含的指针，指向当前对象（调用函数的对象）
    // 返回当前对象引用，支持链式调用
    Person& grow() {  // 返回引用（而非值）才能链式调用
        age++;        // this->age++的简写（this指向当前对象）
        return *this; // 返回当前对象本身
    }

    // 7. 友元函数声明：允许外部函数访问私有成员（打破封装，谨慎使用）
    friend void printPersonInfo(const Person& p);
};

// 友元函数实现：无需用类名::限定，可直接访问Person的私有成员
void printPersonInfo(const Person& p) {
    cout << "友元函数打印：" << p.name << ", " << p.age << endl;  // 直接访问private成员
}


// 8. 静态成员与静态成员函数示例（属于类，而非对象）
class Counter {
private:
    static int totalCount;  // 静态成员变量：所有对象共享，存储在全局区
    int id;                 // 非静态成员：每个对象独有

public:
    // 构造函数：初始化id（利用静态变量实现自增）
    Counter() {
        id = ++totalCount;  // 每个对象的id唯一（从1开始）
    }

    // 静态成员函数：属于类，无this指针，只能访问静态成员
    static int getTotalCount() {
        return totalCount;  // 可访问静态成员变量
    }

    // 非静态成员函数：访问非静态成员
    int getId() const {
        return id;
    }
};

// 静态成员变量必须在类外初始化（类内仅声明）
int Counter::totalCount = 0;  // 初始化静态成员


// 9. mutable成员示例：可在const成员函数中修改的特殊成员
class MutableTest {
private:
    mutable int accessCount;  // mutable修饰：突破const限制
    string data;              // 普通成员

public:
    // 构造函数：初始化数据和访问计数
    MutableTest(string d) : data(d), accessCount(0) {}

    // const成员函数：理论上不能修改成员，但mutable成员除外
    string getData() const {
        accessCount++;  // 允许修改mutable成员（记录访问次数）
        return data;
    }

    // 获取访问次数
    int getAccessCount() const {
        return accessCount;
    }
};


// 10. 友元类示例：类A是类B的友元，则A可访问B的私有成员（单向）
class FriendClassB;  // 前向声明：告诉编译器B是一个类

class FriendClassA {
public:
    // 声明一个函数，参数包含FriendClassB
    void setBValue(FriendClassB& b, int v);
};

class FriendClassB {
private:
    int value;  // 私有成员
    // 声明FriendClassA为友元类：A的所有成员函数可访问B的私有成员
    friend class FriendClassA;
};

// 实现FriendClassA的成员函数：修改FriendClassB的私有成员
void FriendClassA::setBValue(FriendClassB& b, int v) {
    b.value = v;  // 直接访问B的private成员value
}


// 11. 深拷贝与拷贝赋值运算符示例（解决动态内存管理问题）
class Array {
private:
    int* data;  // 动态数组指针（需要手动管理内存）
    int size;   // 数组大小

public:
    // 构造函数：分配动态内存并初始化
    Array(int s) : size(s) {
        data = new int[size];  // 分配size个int的内存
        for (int i = 0; i < size; i++) {
            data[i] = 0;  // 初始化元素为0
        }
        cout << "Array构造函数（size=" << size << "）" << endl;
    }

    // 拷贝构造函数（深拷贝）：避免浅拷贝导致的重复释放内存
    Array(const Array& other) : size(other.size) {
        data = new int[size];  // 重新分配内存（关键）
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];  // 逐个复制元素
        }
        cout << "Array拷贝构造函数" << endl;
    }

    // 拷贝赋值运算符（深拷贝）：用于对象赋值（a = b）
    Array& operator=(const Array& other) {
        if (this != &other) {  // 避免自赋值（a = a）导致的错误
            delete[] data;     // 释放当前对象的旧内存

            // 深拷贝：复制size并重新分配内存
            size = other.size;
            data = new int[size];
            for (int i = 0; i < size; i++) {
                data[i] = other.data[i];
            }
        }
        cout << "Array拷贝赋值运算符调用" << endl;
        return *this;  // 返回当前对象，支持链式赋值
    }

    // 析构函数：释放动态内存（避免内存泄漏）
    ~Array() {
        delete[] data;  // 释放数组内存
        cout << "Array析构函数（size=" << size << "）" << endl;
    }

    // 设置数组元素
    void set(int index, int value) {
        if (index >= 0 && index < size) {
            data[index] = value;
        }
    }

    // 获取数组元素
    int get(int index) const {
        if (index >= 0 && index < size) {
            return data[index];
        }
        return -1;  // 越界返回-1
    }
};


// 12. explicit关键字示例：禁止单参构造函数的隐式类型转换
class ExplicitTest {
private:
    int value;

public:
    // explicit修饰单参构造函数：防止隐式转换（如ExplicitTest et = 5）
    explicit ExplicitTest(int v) : value(v) {}

    int getValue() const { return value; }
};


// 主函数：测试上述所有语法点
int main() {
    // 测试1：对象创建与访问（栈对象 vs 堆对象）
    cout << "\n----- 1. 对象创建与访问测试 -----" << endl;
    Person p1;  // 栈上创建对象，自动调用默认构造函数
    p1.setName("Alice");  // 用.访问成员函数
    p1.setAge(20);
    cout << "p1: " << p1.getName() << ", " << p1.getAge() << endl;

    // 堆上创建对象（需手动delete释放）
    Person* p2 = new Person("Bob", 22);  // 调用带参构造
    cout << "p2: " << p2->getName() << ", " << p2->getAge() << endl;  // 用->访问成员
    delete p2;  // 释放堆对象，自动调用析构函数


    // 测试2：拷贝构造函数（用已有对象初始化新对象）
    cout << "\n----- 2. 拷贝构造测试 -----" << endl;
    Person p3("Charlie");  // 调用初始化列表构造
    Person p4(p3);         // 用p3初始化p4，调用拷贝构造
    printPersonInfo(p4);   // 调用友元函数


    // 测试3：this指针与链式调用
    cout << "\n----- 3. this指针测试 -----" << endl;
    Person p5("David", 18);
    // 链式调用：grow()返回当前对象，可继续调用grow()
    p5.grow().grow();  // 年龄从18→20
    cout << p5.getName() << " 年龄变为：" << p5.getAge() << endl;


    // 测试4：静态成员（类共享的成员）
    cout << "\n----- 4. 静态成员测试 -----" << endl;
    Counter c1, c2, c3;  // 创建3个对象
    // 静态函数通过类名::调用（也可通过对象调用，但不推荐）
    cout << "总对象数：" << Counter::getTotalCount() << endl;  // 输出3
    cout << "c1 id: " << c1.getId() << ", c2 id: " << c2.getId() << endl;  // 1,2


    // 测试5：mutable成员（const函数中可修改）
    cout << "\n----- 5. mutable成员测试 -----" << endl;
    MutableTest mt("test data");
    cout << "数据：" << mt.getData() << endl;  // 第1次访问，计数1
    cout << "访问次数：" << mt.getAccessCount() << endl;  // 输出1
    cout << "数据：" << mt.getData() << endl;  // 第2次访问，计数2
    cout << "访问次数：" << mt.getAccessCount() << endl;  // 输出2


    // 测试6：友元类（A类修改B类私有成员）
    cout << "\n----- 6. 友元类测试 -----" << endl;
    FriendClassA a;
    FriendClassB b;
    a.setBValue(b, 100);  // A类函数直接修改B类的私有成员value


    // 测试7：深拷贝（避免动态内存重复释放）
    cout << "\n----- 7. 深拷贝测试 -----" << endl;
    Array arr1(3);  // 创建大小为3的数组
    arr1.set(0, 10);  // 设置元素
    arr1.set(1, 20);
    Array arr2 = arr1;  // 调用拷贝构造函数（深拷贝）
    Array arr3(2);
    arr3 = arr1;  // 调用拷贝赋值运算符（深拷贝）
    cout << "arr2[0]: " << arr2.get(0) << ", arr3[1]: " << arr3.get(1) << endl;  // 10,20


    // 测试8：explicit关键字（禁止隐式转换）
    cout << "\n----- 8. explicit测试 -----" << endl;
    ExplicitTest et1(5);  // 正确：显式调用构造函数
    // ExplicitTest et2 = 10;  // 错误：explicit禁止隐式转换（编译失败）
    cout << "et1 value: " << et1.getValue() << endl;  // 输出5


    // 注意：main函数结束时，栈上的对象会自动销毁（调用析构函数）
    return 0;
}