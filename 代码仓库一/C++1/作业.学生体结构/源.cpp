#include<iostream>//用于输入输出操作
#include<vector>//用于存储学生信息的容器
#include<algorithm>//提供了排序函数sort,用于对学生信息进行排列
#include<string>
using namespace std;

/*学生结构体
题目 | #728

题目描述
构建一个学生结构类型记录班级学生的成绩信息，包括学号、姓名、数学成绩、语文成绩、英语成绩五种成员。
现在要求输入班级人数n（每个班最多100人），并依次输入每个学生的成绩信息，以及排名依据（1表示按照数学成绩排名，
2表示按照语文成绩排名，3表示按照英语成绩排名），输出根据某科目成绩从高到低排名后的学生的学号和姓名。
如果有同学成绩相同，按照学号从小到大的顺序输出。

每个学生的学号和姓名之间用空格隔开，每输出一个学生的信息后进行换行。

如果输入的排名依据不是1/2/3，则输出“ERROR”，终止程序不输出排名信息。

输入
第一行一个整数N，代表有N组测试数据，接下来的N行每行为一个学生的信息（学号，姓名，数学成绩，语文成绩，英语成绩），
表示学号和姓名的字符串长度不超过30。最后输入排名依据。

输出
输出根据某科目成绩从高到低排名后的学生的学号和姓名。

样例输入
6
2020001 David 99 83 42
2020002 Lucy 87 32 94.5
2020003 Leo 34 43 23
2020004 Jenny 90 47 88.5
2020005 Don 99 78.5 86
2020006 Sunny 87 95.5 63
1
样例输出
2020001 David
2020005 Don
2020004 Jenny
2020002 Lucy
2020006 Sunny
2020003 Leo*/

/*要解决这个问题，首先需要构建一个学生结构体 Student，包含学号、姓名、数学成绩、语文成绩和英语成绩。
然后，根据给定的排名依据，进行排序并输出学生信息。

解题思路：
输入处理：首先，输入班级人数 N，然后读取每个学生的信息。
          每个学生包括学号、姓名、数学成绩、语文成绩和英语成绩，最后输入排名依据。
数据存储：使用一个结构体数组来存储学生的各项信息。
排序规则：根据给定的排名依据（1表示数学成绩，2表示语文成绩，3表示英语成绩）来排序。
          如果成绩相同，按学号升序排序。
错误处理：如果排名依据不是1、2、3，则输出ERROR并终止程序。
实现步骤：
          定义一个结构体 Student 存储学生信息。
          根据排名依据对学生数据进行排序。
          输出排序后的学生信息。*/

//定义学生结构体
struct student
{
    int id;
    string name;
    int Math;
    int Chinese;
    int English;
};

//排序数学成绩的函数 compareMath
bool compareMath(const student& a, const student& b)/*2.7布尔类型bool  占1个字节
	                                                  作用：代表真或假
	                                                  true   真（本质是1）
	                                                  false  假（本质是0）
                                                      cout << "bool占用的内存空间为：" << sizeof(bool) << endl;
                                                      bool g = true;
                                                      cout << g << endl;  //1*/
{
    if (a.Math != b.Math)//如果两者的数学成绩不同，返回 a.math > b.math。这里使用 降序排序，即数学成绩较高的学生排在前面。
                         //如果 a.math > b.math，说明学生 a 的数学成绩较高，应该排在学生 b 前面，所以返回 true。
                         //如果 a.math < b.math，则返回 false，即学生 b 应该排在前面。
    {
        return a.Math > b.Math;
    }
    return a.id < b.id;//如果两个学生的数学成绩相同，即 a.math == b.math，则通过 a.id < b.id 来进一步比较学生的学号。
                       //如果 a.id < b.id，即学号较小的学生排在前面，返回 true。
                       //如果 a.id > b.id，则返回 false，即学生 b 应该排在前面。
                       //这部分确保了对于数学成绩相同的学生，按学号升序排列。
}
/*这个函数的主要作用是：
首先：按数学成绩进行降序排列（数学成绩较高的排前面）。
其次：如果数学成绩相同，则按学号进行升序排列（学号较小的排前面）。*/
/*为什么使用 const Student & 作为参数：
使用引用 (&) 可以避免在每次比较时都进行拷贝操作，提高效率。
const 修饰符确保在比较过程中不会修改 a 和 b 的内容，
这符合 compare 函数的设计理念——不修改输入数据，只用来比较。*/
/*const 修饰符
const 关键字表示常量，用于指示该参数在函数内部不可修改。具体来说：
const Student &a 表示函数内部不能修改 a 对象的任何成员或数据。
即使 a 是一个对象引用，函数也不能通过 a 来改变对象本身。
这样做有助于防止意外修改传递给函数的参数，从而提高代码的安全性和可读性。*/
/*& 引用符号
& 表示引用，它意味着 a 并不是一个新的 Student 对象，而是指向某个现有的 Student 对象的别名。
引用是一种不复制对象本身，而是创建一个可以直接访问对象的别名的方法。
   通过引用，函数可以直接操作原始对象，而不需要在内存中创建其副本。
引用与指针不同：引用在使用时不需要解引用操作，而且在创建后必须初始化，
   且不能指向 nullptr，这使得它比指针更加安全。*/

//排序语文成绩的函数 compareChinese
bool compareChinese(const student& a, const student& b)
{
    if (a.Chinese != b.Chinese)
    {
        return a.Chinese > b.Chinese;
    }
    return a.id < b.id;
}

//排序英语成绩的函数 compareEnglish
bool compareEnglish(const student& a, const student& b)
{
    if (a.English != b.English)
    {
        return a.English > b.English;
    }
    return a.id < b.id;
}

int main()
{
    int n;//班级人数
    cin >> n;
    vector<student>students(n);//创建一个 vector 容器，用来存储 n 个学生对象。vector 是动态数组，大小在运行时确定。
    for (int i = 0; i < n; i++)//输入信息
    {
        cin >> students[i].id >> students[i].name >> students[i].Math >> students[i].Chinese >> students[i].English;
    }
    int rankBy;//排名依据
    cin >> rankBy;

    //根据排名依据选择排名方法
    if (rankBy == 1)
    {
        sort(students.begin(), students.end(), compareMath);//sort(students.begin(), students.end(), compareMath)：
                                                            //这是一个 C++ STL（标准模板库）中的 sort 函数，
                                                            //作用是对 students 容器中的元素进行排序。
    }
    //students.begin() 和 students.end() 分别表示容器 students 的开始和结束迭代器。
    //students.begin()：返回指向容器第一个元素的迭代器。
    //students.end()：返回指向容器最后一个元素后位置的迭代器（即尾后迭代器）。
     //在 sort 等算法中，它们用来指定操作范围，从 begin() 到 end() 之间的元素会被处理。
    else if (rankBy == 2)
    {
        sort(students.begin(), students.end(), compareChinese);
    }
    else if (rankBy == 3)
    {
        sort(students.begin(), students.end(), compareEnglish);
    }
    else
    {
        cout << "ERROR" << endl;
        return 0;
    }

    //输出
    for (const auto& student : students)
    {
        cout << student.id << " " << student.name << endl;
    }

	return 0;
}