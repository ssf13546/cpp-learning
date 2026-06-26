// 引入输入输出流库（用于cout、cin等操作）
#include <iostream>
// 引入字符串库（用于string类型）
#include <string>
// 使用标准命名空间（避免频繁写std::前缀）
using namespace std;

/*
一、结构体基本定义与成员（变量+函数）
结构体（struct）是用户自定义类型，可包含成员变量（数据）和成员函数（操作数据的行为）
C++中结构体与类（class）功能几乎一致，核心区别：结构体默认访问权限为public，类为private
*/
struct Student {
    // 1. 成员变量：可包含不同类型的数据
    string name;  // 姓名
    int age;      // 年龄
    float score;  // 成绩

    // 2. 普通成员函数：用于操作结构体内部数据
    void print() {
        cout << "Name: " << name << ", Age: " << age << ", Score: " << score << endl;
    }

    // 3. const成员函数：在函数后加const，保证函数不会修改任何成员变量
    // 作用：提高代码安全性，明确函数的只读意图
    void showName() const {
        cout << "Const show: " << name << endl;  // 允许读取成员变量
        // name = "NewName";  // 错误：const成员函数禁止修改成员变量
    }

    // 4. 静态成员变量：用static修饰，属于结构体本身（而非某个对象），所有对象共享同一份数据
    // 声明位置：结构体内部，初始化位置：结构体外部（全局作用域）
    static int total;  // 用于统计Student对象的总数量

    // 5. 静态成员函数：用static修饰，属于结构体本身，可直接通过结构体名调用
    // 特点：只能访问静态成员变量/函数，不能访问非静态成员（因无具体对象）
    static void showTotal() {
        cout << "Total students: " << total << endl;  // 访问静态成员变量total
    }

    // 6. 构造函数：用于对象初始化，与结构体同名，无返回值
    // 此处使用初始化列表（推荐）：直接初始化成员变量，比在函数体中赋值更高效
    Student(string n, int a, float s) : name(n), age(a), score(s) {
        total++;  // 每创建一个对象，总数量+1
    }

    // 7. 默认构造函数：无参数的构造函数
    // 注意：若自定义了带参构造函数，编译器不会自动生成默认构造，需手动定义
    Student() : name(""), age(0), score(0.0) {  // 初始化列表给默认值
        total++;  // 统计+1
    }
};

// 静态成员变量必须在结构体外部初始化（全局作用域），否则会报链接错误
// 格式：类型 结构体名::成员名 = 初始值;
int Student::total = 0;


/*
二、访问控制示例（public/private/protected）
结构体默认成员为public（类默认private），可通过访问控制符修改：
- public：外部可直接访问（如main函数中）
- private：仅结构体内部成员可访问（外部需通过public成员函数间接访问）
- protected：用于继承场景，内部及派生结构体可访问
*/
struct TestAccess {
private:
    int private_val;  // 私有成员：外部不可直接访问
public:
    int public_val;   // 公有成员：外部可直接访问

    // 内部成员函数可访问私有成员（封装性：隐藏实现细节，仅暴露必要接口）
    void setPrivate(int x) {
        private_val = x;  // 合法：内部访问private成员
    }
    int getPrivate() {
        return private_val;  // 提供接口供外部获取private成员
    }
};


/*
三、嵌套结构体
结构体内部可定义其他结构体（嵌套结构体），用于组织关联紧密的数据
*/
struct School {
    // 嵌套定义结构体Class（仅在School内部可见，若需外部使用需用School::Class）
    struct Class {
        int id;             // 班级编号
        int student_count;  // 学生数量
        // 嵌套结构体的成员函数
        void printClass() {
            cout << "Class " << id << " has " << student_count << " students" << endl;
        }
    };

    string school_name;    // 学校名称
    Class classes[2];      // 嵌套结构体数组（包含2个班级）
};


/*
四、结构体作为函数参数/返回值
结构体可像普通类型一样作为函数参数或返回值，传递方式有：
1. 值传递：函数接收结构体的副本，修改不影响原对象（适合小结构体，效率低）
2. 引用传递：函数接收结构体的引用（别名），修改直接影响原对象（效率高，推荐）
3. 指针传递：类似引用，通过指针访问成员（需用->运算符）
*/

// 1. 值传递示例：形参是结构体对象，函数内修改的是副本
void funcValue(Student s) {
    s.age++;  // 仅修改副本的age
    cout << "In funcValue: ";
    s.print();  // 输出修改后的副本
}

// 2. 引用传递示例：形参是结构体引用（&表示引用），函数内修改影响原对象
void funcReference(Student& s) {  // &s表示s是原对象的别名
    s.age++;  // 直接修改原对象的age
    cout << "In funcReference: ";
    s.print();  // 输出修改后的原对象
}

// 3. 返回结构体对象：函数可直接返回结构体实例
Student createStudent(string name, int age) {
    // 返回临时Student对象（调用带参构造）
    return Student(name, age, 80.0);  // 成绩默认80.0
}


/*
五、运算符重载
结构体可自定义运算符的行为（如==、+、<<等），使结构体像内置类型一样使用运算符
语法：返回值类型 operator运算符(参数列表) { ... }
*/
struct Point {
    int x, y;  // 点的坐标

    // 重载==运算符：判断两个点是否相等
    // const修饰参数：保证不修改传入的other对象
    // 函数后加const：保证不修改当前对象（this指向的对象）
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;  // 自定义相等逻辑：x和y都相等才认为相等
    }

    // 重载+运算符：实现两点坐标相加
    Point operator+(const Point& other) const {
        // 返回新的Point对象，x为两点x之和，y为两点y之和
        return { x + other.x, y + other.y };  // C++11列表初始化
    }
};

// 重载<<运算符（输出流）：使cout可直接输出Point对象
// 注意：<<重载通常定义为全局函数（非成员函数），因左操作数是ostream对象
ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";  // 自定义输出格式：(x, y)
    return os;  // 返回ostream对象，支持链式调用（如cout << p1 << p2）
}


/*
六、匿名结构体与typedef（兼容C风格）
- 匿名结构体：无名称的结构体，仅能在定义时声明变量，后续无法复用
- typedef：为结构体起别名，简化声明（C语言常用，C++可直接用结构体名，无需typedef）
*/
typedef struct {  // typedef为匿名结构体起别名Rectangle
    int width;   // 宽度
    int height;  // 高度
} Rectangle;  // 后续可直接用Rectangle声明变量


// 主函数：演示上述所有结构体语法
int main() {
    // 1. 结构体变量声明与初始化
    Student s1("Alice", 18, 95.5);  // 调用带参构造函数初始化
    Student s2;  // 调用默认构造函数（无参）
    s2.name = "Bob";  // 手动给成员变量赋值
    s2.age = 19;
    s2.score = 88.0;


    // 2. 成员访问：通过.（普通变量）或->（指针）访问成员
    cout << "\n--- 成员访问（. 和 ->） ---" << endl;
    s1.print();  // 普通变量用.访问成员函数
    s1.showName();  // 调用const成员函数
    Student* p = &s2;  // 定义指向结构体的指针
    p->print();  // 指针用->访问成员函数（等价于(*p).print()）


    // 3. 静态成员使用：通过结构体名::成员名访问（无需对象）
    cout << "\n--- 静态成员（共享数据） ---" << endl;
    Student::showTotal();  // 调用静态成员函数（此时已创建s1、s2，total=2）


    // 4. 访问控制示例：public直接访问，private通过接口访问
    cout << "\n--- 访问控制（public/private） ---" << endl;
    TestAccess ta;
    ta.public_val = 100;  // 合法：public成员可直接赋值
    ta.setPrivate(200);   // 合法：通过public函数设置private成员
    // ta.private_val = 300;  // 错误：private成员不可外部直接访问
    cout << "Public成员值: " << ta.public_val << ", Private成员值: " << ta.getPrivate() << endl;


    // 5. 嵌套结构体使用：通过外层结构体::内层结构体访问
    cout << "\n--- 嵌套结构体 ---" << endl;
    School sch;  // 声明School类型变量
    sch.school_name = "Sunny High";  // 给外层结构体成员赋值
    // 给嵌套结构体数组赋值（使用列表初始化）
    sch.classes[0] = { 1, 45 };  // 1班有45名学生
    sch.classes[1] = { 2, 50 };  // 2班有50名学生
    cout << "学校名称: " << sch.school_name << endl;
    sch.classes[0].printClass();  // 调用嵌套结构体的成员函数


    // 6. 结构体与指针（动态分配）：用new创建，delete释放
    cout << "\n--- 结构体指针（动态内存） ---" << endl;
    // 动态分配Student对象（调用带参构造）
    Student* p3 = new Student("Charlie", 20, 92.0);
    p3->print();  // 访问动态对象的成员
    delete p3;  // 释放动态内存，避免内存泄漏
    p3 = nullptr;  // 指针置空，防止野指针


    // 7. 结构体数组：批量存储结构体对象
    cout << "\n--- 结构体数组 ---" << endl;
    // 初始化结构体数组（每个元素调用带参构造）
    Student arr[2] = {
        Student("David", 21, 89.0),
        Student("Eve", 22, 91.5)
    };
    arr[0].print();  // 访问数组第一个元素
    arr[1].print();  // 访问数组第二个元素


    // 8. 结构体作为函数参数/返回值
    cout << "\n--- 函数参数与返回值 ---" << endl;
    Student s3 = createStudent("Frank", 23);  // 接收函数返回的结构体对象
    cout << "调用funcValue前: ";
    s3.print();
    funcValue(s3);  // 值传递：传入s3的副本
    cout << "调用funcValue后（原对象不变）: ";
    s3.print();     // s3的age未变（因funcValue修改的是副本）

    funcReference(s3);  // 引用传递：传入s3的别名
    cout << "调用funcReference后（原对象被修改）: ";
    s3.print();  // s3的age已增加（因引用传递直接修改原对象）


    // 9. 运算符重载：自定义结构体的运算符行为
    cout << "\n--- 运算符重载 ---" << endl;
    Point p1 = { 1, 2 }, p2 = { 3, 4 }, p3_pt;  // 声明Point对象
    cout << "p1: " << p1 << ", p2: " << p2 << endl;  // 调用重载的<<输出
    cout << "p1 == p2? " << (p1 == p2 ? "Yes" : "No") << endl;  // 调用重载的==
    p3_pt = p1 + p2;  // 调用重载的+（等价于p1.operator+(p2)）
    cout << "p1 + p2 = " << p3_pt << endl;  // 输出相加结果


    // 10. 匿名结构体与typedef：C风格的结构体声明
    cout << "\n--- typedef结构体（C风格兼容） ---" << endl;
    Rectangle rect = { 10, 20 };  // 用typedef别名声明变量
    cout << "矩形尺寸: " << rect.width << "x" << rect.height << endl;  // 访问成员


    return 0;
}