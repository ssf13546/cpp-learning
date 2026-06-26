/*
题目描述
设计一个银行账户类 BankAccount，包含私有成员变量 accountNumber（账号）、accountHolder（账户持有人姓名）和 balance（账户余额）。
提供构造函数用于初始化账号和账户持有人姓名，初始余额默认为 0。同时提供以下成员函数： 
deposit(double amount)：用于向账户中存款，增加账户余额。 
withdraw(double amount)：用于从账户中取款，若余额不足则输出 Insufficient funds 并保持余额不变。 
displayBalance()：用于显示账户的当前余额。 
在 main 函数中创建 BankAccount 对象，输入账号、账户持有人姓名，然后根据后续输入的操作类型（D 表示存款，W 表示取款）和金额进行相应操作，最后输出账户的最终余额。

输入格式
第一行输入两个字符串，分别表示账号和账户持有人姓名。 接下来若干行，每行输入一个字符（D 或 W）和一个正浮点数，用空格分隔，分别表示操作类型和操作金额，以输入 END 结束。

输出格式
输出一行，显示账户的最终余额，结果保留两位小数。

样例输入
123456 John
D 1000.0
W 500.0
END
样例输出
500.00
*/

#include<iostream>
#include <iomanip>
using namespace std;

class BankAccount
{
private:
	string accountNumber;
	string accountHolder;
	double balance;
public:
	BankAccount( string m_accountNumber, string m_accountHolder)//提供构造函数用于初始化账号和账户持有人姓名，初始余额默认为 0。
	{
		accountNumber = m_accountNumber;
		accountHolder = m_accountHolder;
		balance = 0.0;
	}
	//BankAccount(string accountNumber, string accountHolder) 
	//{
		//this->accountNumber = accountNumber;
		//this->accountHolder = accountHolder;
		//this->balance = 0.0;
	//}


	void deposit(double amount)//用于向账户中存款，增加账户余额。
	{
		if (amount > 0)
		{
			balance += amount;
		}
	}

	void withdraw(double amount)//用于从账户中取款，若余额不足则输出 Insufficient funds 并保持余额不变。
	{
		if (amount > 0)
		{
			if (balance >= amount)
			{
				balance -= amount;
			}
			else
			{
				cout << "Insufficient funds" << endl;
			}
		}
	}

	//错误：
	//int displayBalance()//用于显示账户的当前余额。输出一行，显示账户的最终余额，结果保留两位小数。
	//{
		//return balance;
	//}
	void displayBalance()const
	{
		cout << fixed << setprecision(2) << balance << endl;//记得#include <iomanip>
	}
};


int main()//在 main 函数中创建 BankAccount 对象，输入账号、账户持有人姓名，
          //然后根据后续输入的操作类型（D 表示存款，W 表示取款）和金额进行相应操作，
		  //最后输出账户的最终余额。
{
	string n_accountNumber;
	string n_accountHolder;
	cin >> n_accountNumber >> n_accountHolder;

	BankAccount duixiang1(n_accountNumber,n_accountHolder);

	char operation;
	double account;

	while (true)//开始一个无限循环，程序会一直执行，直到遇到break语句跳出循环。
	{
		cin >> operation;
		//int operation_ = (int)operation;
		if (operation == 'D')
		{
			cin >> account;
			duixiang1.deposit(account);
		}
		else if (operation == 'W')
		{
			cin >> account;
			duixiang1.withdraw(account);
		}
		else if (operation == 'E')
		{
			break;
		}
	}

	duixiang1.displayBalance();

	return 0;
}





/*
C++中的枚举（enum）是一种用户定义的类型，用于表示一组命名的整数常量。枚举的每个成员都与一个整数值关联，默认从0开始递增，除非你指定了其他值。下面是关于C++枚举的一些基本知识和示例：

//////////////记得用逗号
1. 基本的枚举定义
#include <iostream>
using namespace std;

enum Color 
{
	Red,    // 默认值是0
	Green,  // 默认值是1
	Blue    // 默认值是2
};

int main() 
{
	Color c = Green;
	cout << "Color value: " << c << endl;  // 输出1，因为Green的默认值是1
	return 0;
}
2. 显式指定枚举值
你可以显式指定枚举成员的值：

#include <iostream>
using namespace std;

enum Color 
{
	Red = 1,
	Green = 2,
	Blue = 5
};

int main() 
{
	Color c = Blue;
	cout << "Color value: " << c << endl;  // 输出5，因为Blue的值被显式指定为5
	return 0;
}
3. 枚举与整型的转换
枚举成员本质上是整数类型，可以直接进行赋值或比较。


#include <iostream>
using namespace std;

enum Color 
{
	Red = 1,
	Green = 2,
	Blue = 3
};

int main() 
{
	Color c = Green;
	if (c == 2) 
	{
		cout << "The color is Green!" << endl;
	}
	return 0;
}
4. 使用enum class（强类型枚举）
C++11引入了enum class，它是强类型的枚举，成员不会自动转换为整数，因此更加安全：

#include <iostream>
using namespace std;

enum class Color 
{
	Red = 1,
	Green = 2,
	Blue = 3
};

int main() 
{
	Color c = Color::Green;
	// 下面的代码会报错，不能直接将Color类型与整数比较
	// if (c == 2) { }
	if (static_cast<int>(c) == 2) //static_cast 是 C++ 提供的一种显式类型转换操作符，用于在已知类型之间进行安全的转换。它通常用于转换基本类型（如整数、浮点数等）或类之间的转换。
	{
		cout << "The color is Green!" << endl;
	}
	return 0;
}
5. 枚举的范围
可以使用enum来组织一组相关的常量值，使得代码更加清晰和可维护。
*/