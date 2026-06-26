//3.递增运算符重载 ++
/*int a=10;
  cout<<++a<<endl;//11
  cout<<a<<endl;//11

  int b=10;
  cout<<b++<<endl;//10
  cout<<b<<endl;//11
*种类：1>前置++运算符递增
       2>后置++运算符递增
*/

#include<iostream>
using namespace std;



class MyInteger
{
	friend ostream& operator<<(ostream& cout, const MyInteger& p);

private:
	int m_Num;

public:
	MyInteger() :m_Num(0) {}

	MyInteger& operator++()//2.1>前置++运算符递增
		//返回引用是为了一直对一个数据进行递增操作
	{
		//先 进行+运算
		m_Num++;
		//再 将自身做返回
		return *this;
	}//返回引用MyInteger&是为了一直对一个数据进行递增操作

	MyInteger operator++(int)// 2.2 后置++运算符递增
		//加int是为了让编译器知道此为后置递增，int代表占位参数，可以用于区分前置和后置递增
	{
		//先 记录当时的结果
		MyInteger temp = *this;
		//后 递增
		m_Num++;
		//最后 将记录的结果做返回
		return temp; // 返回修改前的副本
	}
};



void test03()// 前++ 重载
{
	MyInteger myint;

	cout << ++myint << endl;//1
}

void test04() // 后++ 重载
{
	MyInteger myint2;
	cout << myint2++ << endl;//0 测试后置递增
	cout << myint2 << endl;   //1 打印递增后的值
}


int main()
{
	test03();

	test04();

	return 0;
}

ostream& operator<<(ostream& cout, const MyInteger& p)
{
	cout << "m_Num=" << p.m_Num;
	return cout;
}