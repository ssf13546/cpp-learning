#include<iostream>
#include<ctime>
using namespace std;

/*案例描述：
学校正在做毕设项目
每名老师带领5个学生,总共有3名老师
需求如下
设计学生和老师的结构体，其中在老师的结构体中，
有老师姓名和一个存放5名学生的数组作为成员学生的成员有姓名、考试分数，
创建数组存放3名老师，通过函数给每个老师及所带的学生赋值
最终打印出老师数据以及老师所带的学生数据。*/

//学生结构体定义
struct student
{
	string name;
	int score;
};


//老师结构体定义
struct teacher
{
	string name;
	struct student sarray[5];
};

struct student sarray[5];
int len2 = sizeof(sarray) / sizeof(sarray[0]);

// 打印信息的函数
void printInfo(struct teacher tarray[], int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << "老师姓名：" << tarray[i].name << endl;

		for (int j = 0; j < len2; j++)
		{
			cout << "\t学生姓名：" << tarray[i].sarray[j].name <<
				" 考试分数：" << tarray[i].sarray[j].score << endl;
		}
	}
}

//给老师和学生赋值的函数
void allocateSpace(struct teacher tarray[3],int len )
{
	string nameSeed = "ABCDE";
	//给老师赋值
	for (int i = 0; i < len; i++)
	{
		tarray[i].name = "teacher_";
		tarray[i].name += nameSeed[i];

		//通过循环给每名老师所带的学生赋值
		for (int j = 0; j <len2 ;j++)
		{
			tarray[i].sarray[j].name = "student_";
			tarray[i].sarray[j].name += nameSeed[j];

			int random = rand() % 61 + 40;//40~100//随机数

			tarray[i].sarray[j].score = random;
		}
	}
}
int main()
{
	//随机数种子
	srand((unsigned int)time(NULL));//头文件

	//创建3名老师的数组
	struct teacher tarray[3];

	//通过函数给3明老师的信息赋值，并给老师带的学生赋值
	int len = sizeof(tarray) / sizeof(tarray[0]);
	allocateSpace(tarray, len);
	
	//打印所有信息
	printInfo(tarray, len);

	return 0;
}