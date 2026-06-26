/*题目描述
设计一个简单的字符串类String，包含输入字符串、返回字符串内容及长度等功能；

设计一个具有编辑功能的字符串类EditableString，它继承自String类，支持在指定位置插入、删除、替换字符的功能。

输入
假设程序中默认自带一个字符串，内容为"1234567890"，位置计数从1开始；

插入指令形如：i 1 a，表示操作为插入（insert），插入的位置为第1位，插入的字符为a；
删除指令形如：d 2，表示操作为删除（delete），删除的位置为第2位；
替换指令形如：r 6 b，表示操作为替换（replace），替换的位置为第6位，将第6位的字符替换为b；
其它任何输出表示程序结束。
输出
输出单条指令执行后的新字符串。

样例输入
i 1 a
d 1
d 100
r 1 b
r 100 b
i 11 z
i 100 z
q
样例输出
a1234567890
1234567890
1234567890
b234567890
b234567890
b234567890z
b234567890z
提示
需要实现循环输入；
当输入的位置非法时，不执行任何操作，直接输出上一操作的结果；
注意插入操作的可选位置，和删除、替换操作的可选位置是不同的；
如果用数组表示字符串，注意数组下标从0开始，字符串的位置从1开始。*/

#include<iostream>
#include <string>
#include<sstream>
using namespace std;

//设计一个简单的字符串类String，包含输入字符串、返回字符串内容及长度等功能；
class String
{
protected:
	string content;
public:
	String(const string& str="1234567890"):content(str)//通过构造方法 StringClass(String content) 来初始化该成员变量。
	{
	
	}

	string getContent()//返回字符串内容
	{
		return content;
	}

	int getLength()
	{
		return content.length();
	}
};


//设计一个具有编辑功能的字符串类EditableString，它继承自String类，支持在指定位置插入、删除、替换字符的功能。
class EditableString:public String
{
public:
	EditableString(const string&str="1234567890"):String(str)	/*: String(str) 是构造函数的初始化列表，它调用了基类 String 的构造函数，并将参数 str 传递给它。这使得 EditableString 类能够通过继承 String 类来初始化其 content 成员变量。*/
	{

	}

	//插入
	void insert(int position,char ch)
	{
		if (position >= 1 && position <= content.length() + 1)//position 必须大于等于 1，并且小于等于 content.length() + 1，也就是说可以在字符串的末尾之后插入字符。
		{
			content.insert(position - 1, 1, ch);//string类的insert方法
		}
	}

	//删除
	void remove(int position)
	{
		if (position >= 1 && position <= content.length())//position 必须大于等于 1，并且小于等于 content.length() 
		{
			content.erase(position - 1, 1);//string 类的 erase 方法
		}
	}

	//替换字符
	void replease(int position, char ch)
	{
		if (position >= 1 && position <= content.length())
		{
			content[position - 1] = ch;
		}
	}
};

int main()
{
	/*插入指令形如：i 1 a，表示操作为插入（insert），插入的位置为第1位，插入的字符为a；
		删除指令形如：d 2，表示操作为删除（delete），删除的位置为第2位；
		替换指令形如：r 6 b，表示操作为替换（replace），替换的位置为第6位，将第6位的字符替换为b；
		其它任何输出表示程序结束。*/

	/*需要实现循环输入；
		当输入的位置非法时，不执行任何操作，直接输出上一操作的结果；
		注意插入操作的可选位置，和删除、替换操作的可选位置是不同的；
		如果用数组表示字符串，注意数组下标从0开始，字符串的位置从1开始。*/

	EditableString str;//初始化字符串对象

	string command;//记录命令行

	string beforeStr = str.getContent();//记录上一操作的结果

	while (true)
	{
		
		getline(cin, command);//读取整行命令
		stringstream ss(command);
		char action;
		int pos;
		char ch;

		ss >> action;  //读取操作符（i, d, r）

		if (action == 'i')
		{
			ss >> pos >> ch;
			if (pos >= 1 && pos <= beforeStr.length() + 1)
			{
				str.insert(pos, ch);
				cout << str.getContent() << endl;
				beforeStr = str.getContent();// 更新上一个字符串
			}
			else
			{
				cout << beforeStr << endl;
			}
		}
		else if (command[0] == 'd')
		{
			ss >> pos;
			if (pos >= 1 && pos <= beforeStr.length())
			{
				str.remove(pos);
				cout << str.getContent() << endl;
				beforeStr = str.getContent();
			}
			else
			{
				cout << beforeStr << endl;
			}
		}
		else if (command[0] == 'r')
		{
			ss >> pos >> ch;
			if (pos >= 1 && pos <= beforeStr.length())
			{
				str.replease(pos, ch);
				cout << str.getContent() << endl;
				beforeStr = str.getContent();
			}
			else
			{
				cout << beforeStr << endl;
			}
		}
		else break;
	}

	return 0;
}

//string类的insert方法：
/*
std::string 类的 insert 方法用于在字符串的指定位置插入一个或多个字符。它是 C++ 标准库中 std::string 类提供的一个成员函数。这个方法有多个重载版本，可以通过不同的参数来控制插入的方式。

1.std::string::insert 方法的基本语法：
string& insert(size_t pos, const string& str);
string& insert(size_t pos, const string& str, size_t subpos, size_t sublen);
string& insert(size_t pos, const char* s);
string& insert(size_t pos, const char* s, size_t n);
string& insert(size_t pos, char c);
string& insert(iterator p, size_t n, char c);
参数说明：
pos：指定插入的位置（从 0 开始计数）。即插入内容会出现在该位置之前。
str：插入的字符串。
s：C 风格字符串（以 null 字符结尾的字符数组）。
c：要插入的单个字符。
n：要插入的字符数量。
subpos 和 sublen：这些参数用于从另一个字符串中截取一部分，然后插入当前字符串中。

2.常见用法及示例：
1> 插入一个字符串到指定位置
std::string str = "Hello, World!";
str.insert(5, ", C++");  // 在位置 5 插入字符串 ", C++"
std::cout << str << std::endl;  // 输出: Hello, C++ World!
在字符串 "Hello, World!" 的第 5 个位置（即 "Hello" 和 "," 之间）插入了 ", C++"，结果是 "Hello, C++ World!"。
2> 插入一个 C 风格字符串
std::string str = "Hello, World!";
str.insert(5, " C++");
std::cout << str << std::endl;  // 输出: Hello C++, World!
类似于上面的例子，插入的字符串是 C 风格字符串 " C++"。
3>插入字符
std::string str = "Hello, World!";
str.insert(5, 3, '-');  // 在位置 5 插入 3 个字符 '-'
std::cout << str << std::endl;  // 输出: Hello---, World!
在位置 5 插入了三个字符 '-'，结果是 "Hello---, World!"。
4>插入子字符串
std::string str = "Hello, World!";
str.insert(5, " C++", 2, 3);  // 插入子字符串 " C++" 从位置 2 开始，长度为 3
std::cout << str << std::endl;  // 输出: Hello C++, World!
从字符串 " C++" 中提取出子字符串 " C++"（从位置 2 开始，长度为 3），然后将其插入到原始字符串中。
5>插入字符序列
std::string str = "Hello, World!";
str.insert(str.begin() + 5, 3, '-');  // 在位置 5 插入 3 个字符 '-'
std::cout << str << std::endl;  // 输出: Hello---, World!
使用迭代器 str.begin() + 5 来表示插入点，然后插入三个字符 '-'。

3.返回值：
insert 方法返回一个对修改后的 std::string 的引用，这允许你将多个 insert 调用链式连接起来。

std::string str = "Hello";
str.insert(5, ", ").insert(7, "World!");  // 先插入 ", "，再插入 "World!"
std::cout << str << std::endl;  // 输出: Hello, World!

4.注意事项：
位置越界：如果你尝试在一个无效位置插入（例如负数位置，或者超出字符串末尾的位置），会抛出 out_of_range 异常。因此，务必确保插入位置在字符串的有效范围内。
性能问题：在较大的字符串上多次调用 insert 可能导致性能问题，特别是在每次插入时都会移动字符。为了提高效率，可以考虑使用预分配足够空间的方式，或者使用 std::stringstream 等。

5.总结：
std::string::insert 方法提供了多种方式来在字符串中插入字符、子字符串或字符序列。通过理解不同重载方法的用法，可以灵活地操作和修改 std::string 对象的内容。
*/



//string 类的 erase 方法
/*
std::string 类的 erase 方法用于删除字符串中的部分字符。它有多个重载版本，可以根据不同的需求删除不同的字符或子字符串。

1.基本语法
string& erase(size_t pos = 0, size_t len = npos);
iterator erase(iterator position);
iterator erase(iterator first, iterator last);
参数说明：
pos：要开始删除的起始位置，默认值为 0，表示从字符串的开头开始删除。
len：要删除的字符数量，默认值为 npos，表示删除从 pos 位置到字符串结尾的所有字符。
position：指向要删除的字符的迭代器。
first, last：这两个参数是迭代器，用来指定删除范围的开始和结束。

2.返回值：
erase 方法返回一个对修改后的 std::string 或迭代器的引用。

3.常见用法及示例：
1.>删除从指定位置开始的若干字符
std::string str = "Hello, World!";
str.erase(5, 7);  // 删除从位置 5 开始的 7 个字符
std::cout << str << std::endl;  // 输出: Hello
这里删除的是从位置 5 开始的 7 个字符，结果是 "Hello"。
2>删除从指定位置到字符串末尾的所有字符
std::string str = "Hello, World!";
str.erase(5);  // 删除从位置 5 开始的所有字符
std::cout << str << std::endl;  // 输出: Hello
这里删除的是从位置 5 开始到字符串末尾的所有字符，结果是 "Hello"。
3>删除指定位置的一个字符
std::string str = "Hello, World!";
str.erase(str.begin() + 5);  // 删除位置 5 的字符
std::cout << str << std::endl;  // 输出: Hello World!
使用迭代器来指定要删除的字符，删除位置 5 的字符 ,，结果是 "Hello World!"。
4>删除指定范围的字符
std::string str = "Hello, World!";
str.erase(str.begin() + 5, str.begin() + 8);  // 删除位置 5 到 8 的字符
std::cout << str << std::endl;  // 输出: Hello World!
删除从位置 5 到 8 的字符 , 和空格，结果是 "HelloWorld!"。

3.注意事项：
位置越界：如果指定的起始位置超出了字符串的长度，erase 会抛出 out_of_range 异常。因此，需要确保删除的位置在有效范围内。
返回类型：erase 会修改原始字符串，且返回修改后的字符串引用。如果使用迭代器版本，它返回的是删除位置后的下一个迭代器，因此可以方便地继续进行字符串的操作。

4.总结：
std::string::erase 方法是一种非常灵活的方式来删除字符串中的一部分，可以根据不同的需求删除字符或子字符串。通过不同的重载版本，可以实现从指定位置删除、删除指定长度、删除单个字符或删除字符范围等操作。
*/


//getline(cin,command)
/*
getline(cin, command); 是 C++ 中用来从标准输入（通常是键盘）读取一整行输入并存储到指定字符串变量中的语句。这里具体分析一下它的作用和内部原理。
//需加#include<string>
1. getline 函数
getline 是 C++ 标准库中的一个函数，用于从输入流（如 cin）读取一整行字符，直到遇到换行符（\n）为止。它将输入的字符保存到一个 string 类型的变量中，换行符被自动去掉。
函数原型：
istream& getline(istream& is, string& str);
is 是输入流，通常是 cin，也可以是文件流或其他输入流。
str 是一个 string 类型的变量，用于存储读取到的内容。

2. 作用分析
在 getline(cin, command); 这一行代码中：

cin 是标准输入流，表示从键盘输入数据。
command 是一个 string 类型的变量，存储输入的字符串。

具体过程：
程序执行到这一行时，getline 会等待用户通过键盘输入一行文本。
用户输入的所有字符（包括空格、字母、符号等）都将被读取，直到遇到换行符（Enter 键被按下）为止。
换行符（\n）被自动丢弃，不会存储到 command 字符串中。
command 字符串将包含用户输入的完整文本。

3. 举个例子
假设用户输入了以下内容：

Hello, World! This is a test.
执行 getline(cin, command); 后，command 中的内容将是：

"Hello, World! This is a test."
其中，换行符被丢弃。

4. 为什么要使用 getline 而不是 cin >> command？
cin >> command 只会读取一个单词（以空格为分隔），当用户输入包含空格的字符串时，cin >> command 会在遇到空格时停止，而 getline 能读取整个输入行，包括空格。

例如，cin >> command 会将 "Hello World" 中的 Hello 存入 command，而 World 会被留在输入流中，直到下一次调用 cin。

5. 输入缓冲区
getline 读取输入时，会从输入流中获取数据直到换行符并将其存入 command。如果输入流中之前已经有换行符（例如，由于上一次输入的回车），getline 会忽略掉它，直接读取用户的新输入。

6. 错误处理
如果 cin 遇到输入错误（如文件流结束或流状态变为错误），getline 会返回一个错误状态，通常需要检查流的状态，如：
if (cin.fail()) 
{
	// 错误处理
}
总结
getline(cin, command); 是读取一整行用户输入并存储到 command 变量中的常用方法。它能够处理包含空格的输入并自动去掉换行符，在需要读取多单词或整行文本时非常方便。
*/


/*
stringstream ss(command); 这一行代码是 C++ 中用来创建一个 stringstream 对象并初始化它的过程。让我们一步一步分析它的功能。
#include <sstream>

1. stringstream 类
stringstream 是 C++ 标准库中的一个类，属于 <sstream> 头文件。它是一个基于内存的输入输出流，可以用于处理字符串。stringstream 既可以作为输入流，也可以作为输出流使用。

输入流：从字符串中提取数据（类似于从文件、控制台读取数据）。
输出流：将数据格式化后写入字符串（类似于将数据写入文件、控制台）。
stringstream 的作用类似于 cin 或 cout，但是它的输入/输出来源和目标是一个字符串，而不是标准输入/输出流。

2. 构造函数 stringstream ss(command);
这行代码使用了 stringstream 的构造函数来初始化 ss 对象。构造函数 stringstream(string str) 的作用是将一个字符串传递给 stringstream 对象，使得这个对象能够处理这个字符串中的数据。

具体来说：

command 是一个字符串变量，可能是从标准输入中读取的用户输入。
stringstream ss(command); 这行代码创建了一个 stringstream 对象 ss，并将 command 字符串传递给它，初始化这个流对象。
这样，ss 就可以像输入流一样处理 command 字符串，允许你从中提取数据。

3. 使用 stringstream 提取数据
stringstream 是非常常用的流类，它与 cin 类似，可以通过 >> 运算符从流中提取数据。举个例子，代码中使用了以下操作：

ss >> action;  // 从字符串流中提取一个字符（操作符）
ss >> pos;     // 提取一个整数（位置）
ss >> ch;      // 提取一个字符（替换字符）
ss >> action; 会将 command 字符串中的第一个字符（操作符）提取出来并存储到 action 变量中。假设 command 是 "i 1 a"，那么 action 就会存储 'i'。
ss >> pos; 会从剩余的字符串中提取出位置（整数）并存储到 pos 变量中，假设 command 是 "i 1 a"，那么 pos 就会被赋值为 1。
ss >> ch; 会从剩余的字符串中提取出替换字符并存储到 ch 中，假设 command 是 "i 1 a"，那么 ch 就会被赋值为 'a'。
4. 总结
stringstream ss(command); 这一行代码的作用是：

创建一个 stringstream 对象 ss，并初始化它为 command 字符串。
使得 ss 可以像输入流一样从 command 中提取数据。通过这种方式，我们可以轻松地从一个输入字符串中提取出多个数据项。
代码示例：
假设用户输入的命令是 "i 1 a"，我们通过 stringstream 来解析它：

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() 
{
	string command = "i 1 a";  // 用户输入的命令
	stringstream ss(command);   // 用字符串初始化字符串流

	char action;
	int pos;
	char ch;

	// 从流中提取数据
	ss >> action;  // 提取操作符 i
	ss >> pos;     // 提取位置 1
	ss >> ch;      // 提取字符 a

	// 输出解析结果
	cout << "Action: " << action << endl;  // 输出 'i'
	cout << "Position: " << pos << endl;  // 输出 1
	cout << "Character: " << ch << endl;  // 输出 'a'

	return 0;
}
输出：

Action: i
Position: 1
Character: a
通过 stringstream，我们能够非常方便地将一个字符串按格式分解为多个数据项。






*/
