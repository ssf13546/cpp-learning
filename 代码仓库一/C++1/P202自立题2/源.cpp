/*设计一个学生类（CStudent)，它具有的私有数据成员是：
注册号、姓名、数学、外语、计算机课程的成绩。
具有的公有成员函数是：
求三门课总成绩的函数 sum()，
求三门课平均成绩的函数 average()，
显示学生数据信息的函数 display()，
设置学生数据信息的函数setData()。
然后通过主函数，从键盘对学生对象的数组（全班学生信息）进行输入，
而后求出每个学生的总成绩、平均成绩，并显示全班学生总成绩最高的那个同学的全部数据信息。*/

/*2．在类体外编写出各公有成员函数的具体实现。而后编写主函数，
通过使用"CStudent stu[150];"语句来说明一个CStudent类对象的数组stu，
而后通过各对象 stu[i］来处理并求取每个学生的总成绩、平均成绩等。
(1）输入本次欲处理的学生人数TOTAL（小于等于150的正整数）。
(2）输入全班TOTAL个学生的有关信息，依次放入对象数组的各元素stu[i］中
   （通过使用"stu[i].setData(…);"形式的语句来实现）。
(3）对全班TOTAL个学生，依次通过对象stu[i］来求出其总成绩、平均成绩等
   （其中要使用形如"stu[i].sum()"以及"stu[i].average()"式样的对成员函数进行调用的语句），
   并同时求出全班学生总成绩最高的同学处于stu 数组的下标位置 idx_max，
   而后通过使用"stu[idx_max].display();"来输出该学生有关的全部数据信息。
*/
/*3．程序执行后的输入输出界面样式可设计为：
integer TOTAL=?3
Input CStudent inf (=>reg_num =>name =>math =>eng=>comp)
CStudent 1: 100001 ma 78 86 90
CStudent 2 : 100002 li 85 91 88
CStudent 3: 100003 hu 82 89 88
CStudent1.sum=254,
CStudent1.average=84.6667
CStudent2.sum=264,
CStudent2.average=88
CStudent3.average=86.3333
CStudent3.sum=259,
class_sum_max=264
The infomation of the CStudent with class_sum_max:100002 li 8591 88*/
#include<iostream>
using namespace std;

class CStudent
{
	unsigned long reg_num;//数据成员：学生号
	char name[30];//数据成员：姓名
	float math, eng, comp;//数据成员：数学，英语，计算机成绩
public:
	float sum();//求三门课总成绩的函数
	float average();//求三门课平均成绩的函数
	void display();//显示学生信息的函数
	void setDate(unsigned long r, char* n, float m, float e, float c);//设置学生数据信息的函数
};

float CStudent::sum()
{
	return math + eng + comp;
}

float CStudent::average()
{
	return sum() / 3.0;
}

void CStudent::display()
{
	cout << "The information of the CStudent with class_sum1_max:"
		<< reg_num << " " << name << " " << math << " " << eng << " " << comp << endl;
}

void CStudent::setDate(unsigned long r, char* n, float m, float e, float c)//设置学生数据信息的函数
{
	reg_num = r;
	strcpy(name, n);
	math = m;
	eng = e;
	comp = c;
}





int main()
{
	CStudent stu[150];
	int TOTAL;
	cout << "integer TOTAL=?";
	cin >> TOTAL;//输入学生人数

	unsigned long reg_num;
	char name[30];
	float math, eng, comp;

	for (int i = 0; i < TOTAL; i++)//输入学生信息
	{
		cout << "Input CStudent inf (=>reg_num =>name =>math =>eng =>comp)" << endl;
		cout << "Cstudent" << i + 1 << ":";
		cin >> reg_num >> name >> math >> eng >> comp;
		stu[i].setDate(reg_num, name, math, eng, comp);
	}

	int idx_max = 0;//初始化最大成绩的学生索引
	float max_sum = stu[0].sum();//初始化最大总成绩为第一个学生的总成绩
	
	//计算总成绩和平均值，并找到最大总成绩的那个
	for (int i = 0; i < TOTAL; i++)
	{
		float s = stu[i].sum();
		cout << "CStudent" << i + 1 << ".sum=" << s << "," << "CStudent" << i + 1 << ".average=" << stu[i].average() << endl;
		if (s > max_sum)
		{
			max_sum = s;
			idx_max = i;
		}
	}

	//输出成绩最高的学生信息
	cout << "class_sum_max=" << max_sum << endl;
	stu[idx_max].display();

	return 0;
}