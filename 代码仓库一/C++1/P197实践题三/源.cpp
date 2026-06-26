//日期类DateType   y m d 
#include<iostream>
using namespace std;

class DateType
{
	int y, m, d;
public:
	DateType(int y0 = 1, int m0 = 1, int d0 = 1);
	void incrementDay();
	bool equal(DateType dt2);
	void printDate();
};

DateType::DateType(int y0 , int m0 , int d0 ) :y(y0), m(m0), d(d0) {};
//y(y0), m(m0), d(d0) 是构造函数的初始化列表，
//它将传入的参数 y0, m0, d0 赋值给类的成员变量 y, m, d。
//如果不传入参数，默认值 1, 1, 1 会被使用。

/*bool DateType::isLeapYear(int year)
// 闰年规则：能被400整除，或者能被4整除但不能被100整除
{
	return(year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}*/

void DateType::incrementDay()
{
	d++;
	if ((y % 400 == 0) ||( y % 4 == 0&&y%100!=0))
	{
		if (m == 1 ||m== 3 ||m== 5 ||m== 7 ||m== 8 ||m== 10 ||m== 12)
/*您的判断 if (m == (1 && 3 && 5 && 7 && 8 && 10 && 12))
是错误的，逻辑上不成立。这里应该检查 m 是否属于具有31天的月份，
您应该使用一个数组或者列表来表示这些月份。*/
//更简洁和准确的方法是使用一个数组来存储每个月的最大天数。
		{
			if (d > 31)
			{
				m++; d = d % 31;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
		if (m == 2)
		{
			if (d > 29)
			{
				m++; d = d % 29;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
		else
		{
			if (d > 30)
			{
				m++; d = d % 30;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
	}
	else
	{
		if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
		{
			if (d > 31)
			{
				m++; d = d % 31;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
		if (m == 2)
		{
			if (d > 28)
			{
				m++; d = d % 28;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
		else
		{
			if (d > 30)
			{
				m++; d = d % 30;
				if (m > 12)
				{
					y++; m = m % 12;
				}
			}
		}
	}
}

bool DateType::equal(DateType dt2)
{
	return y == dt2.y && m == dt2.m && d == dt2.d;
}

void DateType::printDate()
{
	cout << y << "-" << m << "-" << d << endl;
}

int main()
{
	DateType dt1, dt2(1999, 12, 31);
	cout << "dt1=";  dt1.printDate();
	cout << "dt2=";  dt2.printDate();

	if (dt1.equal(dt2))
	{
		cout << "dt1=dt2" << endl;
	}
	else
	{
		cout << "dt1!=dt2" << endl;
	}

	dt2.incrementDay();
	cout << "d2.incrementDay();'=>";
	cout << "dt2=";  dt2.printDate();

	return 0;
}



/*
改进建议：

1.月份天数存储：可以使用数组来表示每个月的天数，这样代码会更简洁和可维护。
  int daysInMonth[12] = {31, (isLeapYear(y) ? 29 : 28), 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  然后使用 daysInMonth[m-1] 来判断每个月的最大天数。

2.处理日期越界：在更新日期时，使用 d = 1 而不是 d = d % daysInMonth[m-1]，直接进入下一个月。

3.代码优化：优化 incrementDay() 方法中的条件判断，避免重复的代码，可以将月份的判断封装到一个函数中。
*/

/*
改进代码：
#include<iostream>
using namespace std;

class DateType
{
	int y, m, d;

public:
	DateType(int y0 = 1, int m0 = 1, int d0 = 1);
	void incrementDay();
	bool equal(DateType dt2);
	void printDate();

private:
	bool isLeapYear(int year);
	int daysInMonth(int month, int year);
};

DateType::DateType(int y0, int m0, int d0) : y(y0), m(m0), d(d0) {}

bool DateType::isLeapYear(int year)
{
	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int DateType::daysInMonth(int month, int year)
{
	int daysInMonth[] = {31, isLeapYear(year) ? 29 : 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	return daysInMonth[month - 1];
}

void DateType::incrementDay()
{
	d++;
	if (d > daysInMonth(m, y))
	{
		d = 1;
		m++;
		if (m > 12)
		{
			m = 1;
			y++;
		}
	}
}

bool DateType::equal(DateType dt2)
{
	return y == dt2.y && m == dt2.m && d == dt2.d;
}

void DateType::printDate()
{
	cout << y << "-" << m << "-" << d << endl;
}

int main()
{
	DateType dt1, dt2(1999, 12, 31);
	cout << "dt1=";  dt1.printDate();
	cout << "dt2=";  dt2.printDate();

	if (dt1.equal(dt2))
	{
		cout << "dt1=dt2" << endl;
	}
	else
	{
		cout << "dt1!=dt2" << endl;
	}

	dt2.incrementDay();
	cout << "d2.incrementDay();'=>";
	cout << "dt2=";  dt2.printDate();

	return 0;
}
*/