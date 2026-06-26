//C++ 第七章（运算符重载）
/*
设计一个Rational类，进行带分数的运算。要求：

（1）包含两个整数成员变量表示分子和分母。

（2）包含一个对所声明对象初始化的构造函数。不提供参数时，构造函数应提供默认值。分数存放成简化形式，例如分数“2/4”应在对象中存放成分子1和分母2的形式。

（3）采用成员函数的方式重载加法、减法运算符，采用友元函数的方式重载乘法和除法运算符，实现如下功能：

a）两个Rational值相加，结果保存成简化形式并输出。
b）两个Rational值相减，结果保存成简化形式并输出。
c）两个Rational值相乘，结果保存成简化形式并输出。
d）两个Rational值相除，结果保存成简化形式并输出。
e）重载++运算符，实现对两个Rational值的自增操作，结果保存成简化形式并输出（1/2++的结果为3/2）。
f）声明一个类对象Rational R1，R2;重载赋值运算符”=”,将两个Rational值分子和分母颠倒位置后，赋值给R1和R2，并简化输出。（2/3 变为 3/2，如果分母是1，直接输出整数形式。）
g）重载输出运算符，按a/b形式打印Rational值，其中a为分子，b为分母。
输入为两行，每行代表一个分数，每行有两个int类型的数字，分别代表分数的分子和分母

输出：按照步骤（3）操作后的分数值，分子和分母用“/”分隔，每个操作一行。

样例输入：
1 2
5 6
样例输出：
4/3
-1/3
5/12
3/5
3/2 11/6
2 6/5*/

#include<iostream>
using namespace std;

class Rational//进行带分数的运算
{
	friend ostream& operator<<(ostream& cout,Rational& p);//<<重载

public:
	//（1）包含两个整数成员变量表示分子和分母。
	int fenzi;
	int fenmu;

	void huajian();//分数存放成简化形式，例如分数“2/4”应在对象中存放成分子1和分母2的形式。


	//（2）包含一个对所声明对象初始化的构造函数。不提供参数时，构造函数应提供默认值
	Rational() :fenzi(1), fenmu(2){}

	Rational(int a,int b):fenzi(a),fenmu(b)
	{
		huajian();
	}

	//（3）采用成员函数的方式重载加法、减法运算符，采用友元函数的方式重载乘法和除法运算符，实现如下功能：
	//a）两个Rational值相加，结果保存成简化形式并输出。
	Rational operator+(const Rational& p)const
	{
		Rational temp;
		temp.fenmu = (this->fenmu) * (p.fenmu);
		temp.fenzi = (this->fenzi) * (p.fenmu) + (this->fenmu) * (p.fenzi);
		temp.huajian();
		return temp;
	}
	//b）两个Rational值相减，结果保存成简化形式并输出。
	Rational operator-(const Rational& p)const
	{
		Rational temp;
		temp.fenmu = (this->fenmu) * (p.fenmu);
		temp.fenzi = (this->fenzi) * (p.fenmu) - (this->fenmu) * (p.fenzi);
		temp.huajian();
		return temp;
	}

	//采用友元函数的方式重载乘法和除法运算符
	//c）两个Rational值相乘，结果保存成简化形式并输出。
	friend Rational operator*(const Rational& r1, const Rational& r2);

	//d）两个Rational值相除，结果保存成简化形式并输出。
	friend Rational operator/(const Rational& r1, const Rational& r2);

	//e）重载++运算符，实现对两个Rational值的自增操作，结果保存成简化形式并输出（1 / 2++的结果为3 / 2）。
	Rational operator++(int)
	{
		fenzi += fenmu;
		huajian();
		return*this;
	}

	//f）声明一个类对象Rational R1，R2; 重载赋值运算符” = ”, 将两个Rational值分子和分母颠倒位置后，赋值给R1和R2，并简化输出。（2 / 3 变为 3 / 2，如果分母是1，直接输出整数形式。）
	Rational& operator=(const Rational& r)
	{
		if (this != &r)
		{
			fenzi = r.fenmu;
			fenmu = r.fenzi;
			huajian();
		}
		return *this;
	}

	//g）重载输出运算符，按a / b形式打印Rational值，其中a为分子，b为分母。*/



};

int main()
{
	int a1, b1, a2, b2;
	cin >> a1 >> b1 >> a2 >> b2;

	Rational R1(a1, b1), R2(a2, b2);

	Rational sum = R1 + R2;
	cout << sum << endl;

	Rational diff = R1 - R2;
	cout << diff << endl;

	Rational prod = R1 * R2;
	cout << prod << endl;

	Rational div = R1 / R2;
	cout << div << endl;

	Rational temp1 = R1;
	temp1++;
	cout << temp1 << " ";
	Rational temp2 = R2;
	temp2++;
	Rational temp3 = temp2;
	cout << temp3 << endl;

	Rational temp4, temp5;
	temp4 = R1;
	temp5 = R2;
	cout << temp4 << " " << temp5 << endl;


}

//分数化简
void Rational:: huajian()
{
	int a = fenzi, b = fenmu;
	while (b != 0)//欧几里得算法求最大公因数
	{
		int temp = a % b;
		a = b;
		b = temp;
	}
	int gys = a;
	fenzi /= gys;
	fenmu /= gys;

	
	//确保分母为正
	if (fenmu < 0)
	{
		fenzi = -fenzi;
		fenmu = -fenmu;
	}
}

//<<运算符重载
ostream& operator<<(ostream& cout, Rational& p)//<<运算符重载
{
	//如果分母为1，直接输出整数部分
	if (p.fenmu == 1)
	{
		cout << p.fenzi;
	}
	else
	{
		cout << p.fenzi << "/" << p.fenmu;
	}
	return cout;
}

//*运算符重载
Rational operator*(const Rational& r1, const Rational& r2)
{
	int newFenzi = r1.fenzi * r2.fenzi;
	int newFenmu = r1.fenmu * r2.fenmu;
	Rational result(newFenzi, newFenmu);
	return result;
}

// /运算符重载
Rational operator/(const Rational& r1, const Rational& r2)
{
	if(r2.fenzi==0)
	{ 
		cout << "除数不能为零" << endl;
	}
	else
	{
		int newFenzi = r1.fenzi * r2.fenmu;
		int newFenmu = r1.fenmu * r2.fenzi;
		Rational result(newFenzi, newFenmu);
		return result;
	}
}



