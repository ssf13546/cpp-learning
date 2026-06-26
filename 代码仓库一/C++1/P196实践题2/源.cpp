#include<iostream>
using namespace std;

//注意进位处理：超过60秒为1分钟...超过24小时则“甩掉”24以上的部分


class TimeType
{
	int h, m, s;//私有数据类型，表示当前时间的时,分,秒
public:
	TimeType(int h0 = 0, int m0 = 0, int s0 = 0);//构造函数，设定时，分，秒，并设置参数默认值
	void incrementSec(int sec);//增加若干秒
	void incrementMin(int min);//增加若干分
	void incrementHou(int hrs);//增加若干时
	bool equal( TimeType t2);//判断两个时间是否相等
	void pringTime();//屏幕输出时间对象的有关数据（时，分，秒）
};

TimeType::TimeType(int h0,int m0,int s0):h(h0),m(m0),s(s0){}
//构造函数的实现

void TimeType::incrementSec(int sec)//增加若干秒
{
	s += sec;
	if (s >= 60) { m += s / 60; s = s % 60;}
	if (m >= 60) { h += m / 60; m = m % 60;}
	if (h >= 24) { h = h % 24;}
}

void TimeType::incrementMin(int min)//增加若干分
{
	m += min;
	if (m >= 60) { h += m / 60; m = m % 60;}
	if (h >= 24)h = h % 24;
}
void TimeType::incrementHou(int hrs)//增加若干时
{
	h += hrs;
	if (h >= 24)h = h % 24;
}
bool TimeType::equal(TimeType t2)//判断两个时间是否相等
{
	return h == t2.h && m == t2.m && s == t2.s;
}

void TimeType::pringTime()//屏幕输出时间对象的有关数据（时，分，秒）
{
	cout << h << ":" << m << ":" << s << endl;
}

void main()
{
	TimeType t1(11, 48, 59), t2(11, 59, 48), t3;
	cout << "t1=";   t1.pringTime();//t1.pringTime后的“()”不能省
	cout << "t2=";   t2.pringTime();
	cout << "t3=";   t3.pringTime();

	if (t1.equal(t2))
		cout << "t1==t2" << endl;
	else
		cout << "t1!=t2" << endl;

	t1.incrementMin(30);
	cout << "t1.incrementMin(30);'=>";
	cout << "t1=";   
	t1.pringTime();

}