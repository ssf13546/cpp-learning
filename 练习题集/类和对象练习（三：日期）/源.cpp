/*题目描述
设计一个日期类 Date，包含私有成员变量 year（年）、month（月）和 day（日）。
提供构造函数用于初始化日期，
同时提供以下成员函数： isLeapYear()：判断该年是否为闰年，若是则返回 true，否则返回 false。 
                       nextDay()：将日期更新为下一天的日期。 
                       displayDate()：以 YYYY-MM-DD 的格式输出日期。 
在 main 函数中创建 Date 对象，输入年、月、日，然后调用 nextDay() 函数将日期更新为下一天，最后输出更新后的日期。

输入格式
输入一行，包含三个正整数，分别表示年、月、日，用空格分隔。

输出格式
输出一行，以 YYYY-MM-DD 的格式显示更新后的日期。

样例输入
2024 2 28
样例输出
2024-02-29*/

#include<iostream>
#include<iomanip>
using namespace std;

class Date//设计一个日期类 Date，包含私有成员变量 year（年）、month（月）和 day（日）
{
private:
    int year;
    int month;
    int day;
public:
    Date(int m_year,int m_month,int m_day)//提供构造函数用于初始化日期
    {
        year = m_year;
        month = m_month;
        day = m_day;
    }

    bool isLeapYear()//判断该年是否为闰年，若是则返回 true，否则返回 false。
        //闰年的规则是：
        //年份能被4整除且不能被100整除，或者能被400整除的年份是闰年。
    {
        if (year % 4 == 0&&year%100!=0)
        {
            return true;
        }
        else if (year % 400 == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void nextDay()//将日期更新为下一天的日期。
    {
        //不严谨
    /*if (isLeapYear())//闰年
        {
            if (month == 2)
            {
                if (day < 29)
                {
                    day++;
                }
                else if (day == 29)
                {
                    day = 1;
                    month++;
                }
            }
            else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10)
            {
                if (day < 31)
                {
                    day++;
                }
                else if (day == 31)
                {
                    day = 1;
                    month++;
                }
            }
            else if (month == 12)
            {
                if (day < 31)
                {
                    day++;
                }
                else if (day == 31)
                {
                    day = 1;
                    month=1;
                    year++;
                }
            }
        }
        else if(!isLeapYear())
        {
            if (month == 2)
            {
                if (day < 28)
                {
                    day++;
                }
                else if (day == 28)
                {
                    day = 1;
                    month++;
                }
            }
            else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10)
            {
                if (day < 31)
                {
                    day++;
                }
                else if (day == 31)
                {
                    day = 1;
                    month++;
                }
            }
            else if (month == 12)
            {
                if (day < 31)
                {
                    day++;
                }
                else if (day == 31)
                {
                    day = 1;
                    month = 1;
                    year++;
                }
            }
        */
        int DaysInMonth[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
        if (isLeapYear())
        {
            DaysInMonth[1] = 29;
        }
        day++;

        if (day > DaysInMonth[month - 1])
        {
            day = 1;
            month++;
            if (month > 12)
            {
                month = 1;
                year++;
            }
        }
    }

    void displayDate()//以 YYYY - MM - DD 的格式输出日期。
        //日期输出的格式稍微调整，可以加上月份和日期的前导零（如果月份和日期小于10）来更符合标准的输出格式（例如 2025 - 05 - 06）。
    {
       //cout << year << "-" << month <<"-" << day << endl;
        cout << setfill('0') << setw(4) << year<<"-";
        cout << setfill('0') << setw(2) << month<<"-";
        cout << setfill('0') << setw(2) << day;
    }

};

int main()//在 main 函数中创建 Date 对象，输入年、月、日，然后调用 nextDay() 函数将日期更新为下一天，最后输出更新后的日期。
{
    int m_year, m_month, m_day;
    cin >> m_year >> m_month >> m_day;
    Date Date1(m_year, m_month, m_day);
    Date1.nextDay();
    Date1.displayDate();

    return 0;
}

/*setw() 和 setfill() 是 C++ 中用于格式化输出的两种流操作符，它们通常与 cout 一起使用，帮助控制输出格式，特别是在对齐输出和填充空白字符时。
记得#include <iomanip>

1. setw() (set width)
setw() 是设置输出字段宽度的操作符。它指定输出值所占的最小宽度。如果输出值的字符数小于指定宽度，setw() 会在值的左侧或右侧填充空格（取决于流的对齐设置）。如果输出值的字符数大于指定宽度，则不会截断，而是完全输出值。

语法：
std::setw(n)
n 是一个整数，表示输出的最小宽度。
如果输出值的字符数小于 n，则会填充空格。
例子：
#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    int num = 42;
    cout << setw(6) << num << endl;  // 输出为 "    42"（总宽度为6，前面填充4个空格）
    return 0;
}
2. setfill() (set fill character)
setfill() 用于设置填充字符。默认情况下，setw() 会使用空格填充输出宽度，但可以使用 setfill() 来指定其他字符，如零 ('0') 或任何其他字符。

语法：
cpp
std::setfill(ch)
ch 是一个字符，表示用来填充的字符。
例子：
#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    int num = 42;
    cout << setfill('0') << setw(6) << num << endl;  // 输出为 "000042"（总宽度为6，前面填充零）
    return 0;
}
综合使用 setw() 和 setfill()
可以将 setw() 和 setfill() 结合起来，指定输出的总宽度以及用于填充空白的字符。

例子：
#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    int num = 42;
    cout << setfill('0') << setw(6) << num << endl;  // 输出为 "000042"
    cout << setfill('*') << setw(6) << num << endl;  // 输出为 "****42"
    return 0;
}
总结
setw(n) 用于设置输出的最小宽度为 n，如果输出值的字符数少于 n，则会填充空格（或者使用 setfill() 设置的其他字符）。
setfill(ch) 用于设置填充字符，可以指定为任何单一字符，默认是空格。
它们通常结合使用，在格式化输出时确保数据的对齐和填充。*/