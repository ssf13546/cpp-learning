#include<iostream>
using namespace std;

//8.6 结构体做函数参数
//作用：将结构体作为参数向函数中传递
//分类：1.值传递：型参改变，实参不变
//      2.地址传递：形参改变，实参也改变
//总结：如果不想修改主函数中的数据，用值传递；反之用地址传递
//定义学生结构体
struct student
{
	string name;
	int age;
	int score;
};

//打印学生信息的函数
//1.值传递
void printStudent1(struct student s)
{
	s.age = 1;
	cout << "值传递子函数1中  姓名：" << s.name << "  年龄：" << s.age << "  分数："<< s.score << endl;
}

//2.地址传递
void printStudent2(struct student* p)
{
	p->age = 2;
	cout << "地址传递子函数2中  姓名：" << p->name<< "  年龄：" << p->age << "  分数："<< p->score << endl;
}

int main()
{
	//创建结构体变量
	struct student s;
	s.name = "张三";
	s.age = 18;
	s.score = 80;

	printStudent1(s);
	printStudent2(&s);

	cout << "main函数中打印  姓名：" << s.name << "  年龄："
		<< s.age << "  分数：" << s.score << endl;//年龄变为2

	return 0;
}