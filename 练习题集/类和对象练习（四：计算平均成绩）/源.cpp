/*题目描述
设计一个学生类 Student，
包含私有成员变量 id（学生学号）、name（学生姓名）和 scores（一个包含三门课程成绩的数组）。
提供构造函数来初始化学生的学号、姓名和成绩。
同时，提供以下成员函数： 
getAverageScore()：计算该学生三门课程的平均成绩。 
displayInfo()：输出学生的学号、姓名和平均成绩，格式为 ID: [学号], Name: [姓名], Average Score: [平均成绩]，平均成绩保留两位小数。 
在 main 函数中，创建一个包含 n 个 Student 对象的数组（n 为输入的学生数量，1 ≤ n ≤ 100）。
                依次输入每个学生的学号、姓名和三门课程的成绩，然后计算并输出每个学生的平均成绩信息。
                最后，输出所有学生的平均成绩的总平均值，同样保留两位小数。

输入格式
第一行输入一个正整数 n，表示学生的数量。 接下来的 n 行，每行输入一个字符串（学号）、一个字符串（姓名）和三个整数（三门课程的成绩），用空格分隔。

输出格式
输出 n + 1 行，前 n 行按照 ID: [学号], Name: [姓名], Average Score: [平均成绩] 的格式输出每个学生的信息。最后一行输出所有学生平均成绩的总平均值，格式为 Overall Average Score: [总平均值]。

样例输入
2
001 Tom 80 90 70
002 Jerry 85 95 75
样例输出
ID: 001, Name: Tom, Average Score: 80.00
ID: 002, Name: Jerry, Average Score: 85.00
Overall Average Score: 82.50*/

#include<iostream>
#include<iomanip>//fixed<<setprecision(2)
#include<vector>
#include<string>
using namespace std;

class Student// 设计一个学生类 Student，
{
private://包含私有成员变量 id（学生学号）、name（学生姓名）和 scores（一个包含三门课程成绩的数组）。
    string id; 
    string name;
    int score[3];
public:
    Student(string m_id, string m_name, int score1, int score2, int score3)//提供构造函数来初始化学生的学号、姓名和成绩。
    {
        id = m_id;
        name = m_name;
        score[0] = score1;
        score[1] = score2;
        score[2] = score3;
    }

    double getAverageScore() const//计算该学生三门课程的平均成绩。
    {
         return (score[0] + score[1] + score[2]) / 3.0;
    }

    void displayInfo()const//输出学生的学号、姓名和平均成绩，格式为 ID : [学号] , Name : [姓名] , Average Score : [平均成绩] ，平均成绩保留两位小数。
    {
        cout << "ID : " << id << " , Name : " << name << " , Average Score : " << fixed << setprecision(2) << getAverageScore()<< endl;//#include<iomanip>
    }
};

int main()
{
    int n;
    cin>>n;
    vector<Student>students;

    for (int i = 0; i < n; i++)//依次输入每个学生的学号、姓名和三门课程的成绩，然后计算并输出每个学生的平均成绩信息。
    {
        string id, name;
        int score1, score2, score3;
        cin >> id >> name >> score1 >> score2 >> score3;
        students.push_back(Student(id, name, score1, score2, score3));
    }

    double TotalAverageScore = 0;//所有学生的总平均成绩

    for (int i = 0; i < n; i++)
    {
        students[i].displayInfo();
        TotalAverageScore += students[i].getAverageScore();
    }

    cout << "Overall Average Score: " << fixed << setprecision(2) << TotalAverageScore / n << endl;

    return 0;
}

/*push_back 是 C++ 标准库中 vector 类的一个成员函数，它被广泛用于将新的元素添加到 vector 容器的末尾。下面是对 push_back 方法的详细分析：

1. vector 和 push_back 方法概述
vector 是一个动态数组，可以自动调整大小。当你向 vector 添加元素时，它会根据需要自动扩展空间，而 push_back 是这种添加操作的主要方式。
push_back 用于将元素添加到 vector 的末尾，无论元素是基本数据类型（如整数、字符）还是自定义类型（如 Student 类的对象）。
2. push_back 的原理
当你调用 push_back 方法时，元素会被直接添加到 vector 的末尾。
如果 vector 已经有足够的空间容纳新元素，它将直接在末尾插入元素。
如果 vector 容量不足，它会重新分配内存，通常会将容量加倍，并将现有元素拷贝到新内存区域，然后添加新的元素。
3. 时间复杂度
在最理想的情况下（即容器已有足够空间时），push_back 的时间复杂度是 O(1)，因为它只涉及在容器末尾插入新元素。
当 vector 的容量不足以容纳新元素时，push_back 会引发一次重新分配，这时时间复杂度为 O(n)，其中 n 是当前容器的元素个数。重新分配涉及到拷贝旧元素到新的内存区域，因此在这种情况下 push_back 的操作成本较高。
4. 如何使用 push_back
你可以将任何符合类型要求的对象传递给 push_back，比如在向 vector<Student> 容器中添加元素时，可以将一个 Student 对象作为参数传递。这样，push_back 会将 Student 对象复制或移动到容器末尾。

5. 示例分析
假设有以下代码：

vector<Student> students;
string id = "001", name = "Tom";
int score1 = 80, score2 = 90, score3 = 70;

// 创建 Student 对象并添加到 vector 中
students.push_back(Student(id, name, score1, score2, score3));
在这个例子中：

创建 Student 对象：Student(id, name, score1, score2, score3) 会调用 Student 类的构造函数，并使用给定的参数初始化一个新的 Student 对象。

调用 push_back：push_back 将此新的 Student 对象添加到 students 容器的末尾。由于 vector 是动态数组，push_back 会自动调整 students 的大小，以容纳这个新的元素。

如果此时 students 容器已有足够的容量，它会直接把 Student 对象添加到末尾。
如果没有足够的空间，vector 会重新分配内存，分配一个更大的内存块，拷贝原有的元素，再添加新的 Student 对象。
6. 内存管理
内存分配：当容器容量不足时，vector 会进行内存重新分配。通常情况下，它的容量会翻倍，这种扩容的方式有助于减少频繁的内存分配操作，从而优化性能。
内存拷贝：当 vector 需要扩展时，它会将原来内存中的所有元素拷贝到新的内存区域，然后释放旧内存。在这时，如果 Student 对象是通过值传递给 push_back 的，那么会发生拷贝；如果是通过移动语义传递，则会移动对象。
7. 构造和拷贝问题
拷贝构造：push_back 会根据传入的对象类型来决定是拷贝构造还是移动构造。例如，如果你传递的是一个临时对象或者是通过 std::move 移动的对象，那么 push_back 会使用移动构造函数，避免不必要的拷贝，提高效率。

如果是传递常规的对象，则会调用拷贝构造函数。

8. 总结
push_back 是 vector 容器中最常用的函数之一，用于将新元素添加到容器的末尾。
它会根据 vector 当前的容量自动决定是否需要重新分配内存。
它具有 O(1) 的时间复杂度（最理想情况下），但在扩容时会有 O(n) 的时间复杂度。
在使用 push_back 时，要注意对象的拷贝或移动构造方式，这可能会影响性能，特别是在容器存储大量对象时。*/