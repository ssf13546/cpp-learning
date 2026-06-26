#include<iostream>
using namespace std;

//8.5 结构体嵌套结构体
//作用：结构体中的成员可以是另一个结构体
//例如：每个老师辅导一个学生，一个老师的结构体中，记录一个学生的结构体

//定义学生结构体
struct student
{
	string name;
	int age;
	int score;
};

//定义老师结构体
struct teacher
{
	int id;
	string name;
	int age;
	struct student stu;
};

int main()
{
	//创建老师
	teacher t;
	t.id=12345;
	t.name="老王";
	t.age=50;
	t.stu.name ="小王";
	t.stu.age = 18;
	t.stu.score = 80;
	cout << "老师姓名：" << t.name << "  老师编号：" << t.id << "  老师年龄:" 
		<< t.age << "  老师所辅导学生的姓名：" << t.stu.name << "  学生年龄：" 
		<< t.stu.age << "  学生考试分数：" << t.stu.score;

	return 0;
}
