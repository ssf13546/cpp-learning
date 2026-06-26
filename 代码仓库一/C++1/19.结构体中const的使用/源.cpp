#include<iostream>
using namespace std;

//8.7 结构体中const的使用场景
//作用：用const来防止误操作

struct student
{
	string name;
	int age;
	int score;
};

//将函数中的形参改为指针，可以减少内存空间，而且不会复制新的副本出来
void printStudents(const student *s)
{
	//s->age=150;//加入const之后，一旦有修改的操作就会报错，可以防止我们的误操作
	cout << "姓名：" << s->name << "  年龄：" << s->age << "  得分：" << s->score << endl;
}

int main()
{
	
	struct student s = { "张三",15,70, };

	printStudents(&s);

	return 0;
}