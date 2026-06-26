/*成绩分等级
题目 | #711

题目描述
期末考试每一科的百分制成绩出来了，现在老师让班长小明把同学们成绩转换为ABCDE五个等级，并计算平均分，小明觉得这个工作太枯燥了，你能帮帮他吗？ 转换关系：

A:90<=Score<=100
B:80<=Score <90
C:70<=Score <80
D:60<=Score <70
E:Score<60
输入格式
一行，输入三个整数a,b,c分别表示语文，数学，英语的成绩，使用空格分隔。

输出格式
一行，依次输出语数英的等级，并在最后输出三科的平均成绩（平均数只取整数部分，空格隔开，行尾有空格）。

样例
输入样例

80 92 83
输出样例

B A B 85 */

#include<iostream>
using namespace std;

//设置函数：根据成绩返回对应等级
char getgrade(int score)//char是函数的返回类型，意味着函数返回一个字符类型（即等级“ABCDE”）
{
	if (score >= 90)return 'A';
	else if (score >= 80)return 'B';
	else if (score >= 70)return 'C';
	else if (score >= 60)return 'D';
	else return'E';
}



int main()
{
	int a, b, c;//输入成绩
	cin >> a >> b >> c;
	
	char grade_a = getgrade(a);//获取每个学科的等级
	char grade_b = getgrade(b);
	char grade_c = getgrade(c);

	int average = (a + b + c) / 3;//计算平均成绩，取整数部分，小数部分会被舍弃

	cout << grade_a << " " << grade_b << " " << grade_c << " " << average << " " << endl;

	return 0;
}