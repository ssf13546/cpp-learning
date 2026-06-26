#include<iostream>
#include<string>//用C++风格字符串时要添加这个头文件  95行
#include<iomanip>//for setprecision(9)  62行
# define pi 3.14//宏定义
using namespace std;

int main()
{

	int num = 123;
	string strnum = to_string(num);//to_string 函数，它将整数 num 转换为对应的字符串形式
	cout << strnum << endl;
	//////////////////////////////////////////////////////////////////////////////////////////////////
	//1

	//1.1 关键字：
	//1.1.1 auto关键字:推导变量的类型
	//1>基础用法
	auto m{ 10 }; //m被推断为整型
	auto n = 200UL; //n被推断为无符号长整型  UL 是一个后缀，表示这个常量的类型是 unsigned long（无符号长整型）。在 C++ 中，常量后缀可以用来指定常量的类型：
	//U 表示 unsigned（无符号整数）。
	//L 表示 long（长整型）。
	auto pai(3.1416); //pai被推断为双精度浮点型

	auto x = 10;      // x 的类型推导为 int
	auto y = 3.14;    // y 的类型推导为 double
	auto s = "Hello"; // s 的类型推导为 const char*
	//2>与指针、引用结合使用

	//1.1.2 using 关键字
	using BigOnes = unsigned long long;
	//BigOnes可以用来代替无符号长长整型
	BigOnes x1 = 100;

	//1.1.3 typedef关键字:用户为一个已定义的类型赋予一个新的数据类型名,用来提高程序的可读性
	typedef int id_number;
	//可以用id_number表示整型
	id_number student_id = 1901234;

	//1.1.4 enum 关键字
	/*用关键字enum描述枚举类型，将数据的取值（枚举值）列举出来，不能超出此范围取值
	enum<枚举类型名>{<枚举值表>}[<枚举变量表>]
	 - 枚举类型名：标识符
	– 枚举值表：枚举类型数据的取值列表
	 • 值名（是一个标识符）
	 • <值名> = <整型常量> – 枚举变量表：声明为此类枚举类型的变量
	 • enum <枚举类型名> <枚举变量表>

	 举例
• enum color {RED=1,YELLOW,BLUE};
• color c1=BLUE,c2;
– 枚举类型名：color
– 枚举值
• RED（对应整数1） • YELLOW（对应整数2） • BLUE（对应整数3） – 枚举类型变量
• c1，初始值为BLUE
• c2，未进行初始化

	举例
• color a, b = RED, c;
– 在color类型定义完毕后，可声明color类型的变量
• 声明color变量时，关键字enum可以省略
– 变量b的初始值为RED
• enum day {Sun,Mon,Tue,Wed,Thu,Fri,Sat};
– Sun与整数0对应
enum day1 {Mon=1,Tue, Wed,Thu,Fri,Sat,Sun}

	说明
• 枚举类型是整型的子集
• n个枚举值全部未赋整型常量值时，从左向右对应整数
0~n-1 • 第i个枚举值赋予常量m，则从第i+1个枚举值开始，分
别对应整数m+1，m+2，……，直到下一个赋了值的枚举值或结束
• 枚举类型变量不能赋整数值
• 枚举值按照常量处理，是整型常量
   – 枚举值用标识符表示，但是输出为整数
	*/

	/*1.3变量：数据类型 变量名 变量值*/
	int a = 3;
	a = a + 3;

	/*1.4常量：1>宏定义，在开头使用
				 语法：#define 常量名 常量值
			   2>const 数据类型 常量名 = 常量值 */
			   //# define pi 3.14;
	const int month = 12;
	cout << "a=" << a << endl;
	cout << "pi=" << pi << endl;
	cout << "month=" << month << endl;


	/*1.6标识符（变量.常量）
	作用：C+＋规定给标识符（变量、常量）命名时，有一套自己的规则
	. 标识符不能是关键字 int int = 10;错误
	. 标识符只能由字母、数字、下划线组成 int a=10; int _a=10; int_1a=10;
	．第一个字符必须为字母或下划线，不能是数字 int 1a=10;错误
	．标识符中字母区分大小写
	建议：给标识符命名时，争取做到见名知意的效果，方便自己和他人的阅读*/

	//////////////////////////////////////////////////////////////////////////////////////////////////
	//2数据类型
	//作用：给变量分配合适的内存空间

	/*2.1整型（整数）short  int  long  long long*/

	/*2.2sizeof关键字
	作用：用来统计数据类型所占内存大小
	语法：sizeof(数据类型/变量）*/
	short num1 = 10;
	cout << "short占用的内存空间为：" << sizeof(short) << endl;
	cout << "int占用的内存空间为：" << sizeof(int) << endl;

	/*2.3浮点型
	作用：表示小数 默认情况下输出一个小数显示6位有效数字
	分类 1.单精度 float 4字节 7位有效数字
		 2.双精度 double 8字节 15-16位有效数字
		 3.科学计数法 */
	float c = 3e2;//3*10^2=300
	cout << "c=" << c << endl;//300
	float d = 3e-2;//3*10^-2=0.03
	cout << setprecision(15) << d << endl;//setprecision(n) 设置了浮点数输出的精度为 n 位有效数字（包括整数部分和小数部分）
	cout << "d=" << d << endl;
	float d1 = 0.123456789;
	cout << "d1=" << d1 << endl;//0.123457
	double d2 = 0.123456789;
	cout << "d2=" << d2 << endl;//0.123457
	double d3 = 1.123456789;
	cout << "d3=" << setprecision(7) << d3 << endl;//1.123457 //加主函数#include<iomanip>
	cout << scientific << setprecision(5) << d3 << endl;//1.1235

	/*setprecision 设置的是总的有效数字，而不是小数点后面的数字。
	* 如果你需要更精确地控制小数点后面的位数，可以结合使用 fixed 或 scientific 操纵符
	
	* //fixed:
	使用 fixed 时，浮点数的输出将被格式化为固定小数点格式，这意味着数字的小数点后面的位数将被精确地控制。
	setprecision 与 fixed 一起使用时，控制的是小数点后的位数。
	cout << "d3=" << fixed << setprecision(7) << d3 << endl;//1.1234568

	  //scientific:
	使用 scientific 时，浮点数的输出将采用科学记数法格式
	cout << scientific << setprecision(5) << d3 << endl;//1.1235e+00
	*/

	/*2.4字符型
	作用：字符型变量用于显示单个字符
	语法：char 变量名 = ‘单个字符'
	注意：1.用单引号 ''
		  2.单引号内只能有一个字符，不可以是字符串
		  3.不是把字符本身放到内存中存储，而是将对应的ASCII编码放到存储空间*/
		  //重要ASCII码：a-97 A-65 以此类推得bcd...
	char e = 'a';
	cout << e << endl;//a
	cout << (int)e << endl;//把字符型强转成整型   97

	/*2.5转义字符 用于表示一些不能显示出来的ASCII字符
	常用：\n 换行（LF),将当前位置移到下一行开头 ASCII码值（十进制）：010
		  \\ 代表一个反斜线字符“\”                                 092
		  \t 水平制表（HT),(跳到下一个TAB位置）                      009*/
		  // \n的用法：
	cout << "Hello world" << endl;
	cout << "Hello world\n";
	// \\的用法：
	//cout<<"\"<<endl;错误
	cout << "\\" << endl;//输出“\”
	// \t的用法：
	cout << "aaa\tHello world" << endl;//aaa和\t一共占用8个格
	cout << "a\tHello world" << endl;
	cout << "aaaaa\tHello world" << endl;

	/*2.6字符串型 // VS 2.4字符型
	作用：用于表示一串字符
	两种风格：1.C风格字符串
				语法：char 变量名[]="字符串值"       //中括号.双引号不能少
			  2.C++风格字符串
				语法: string 变量名 ="字符串值"*/    //需添加头文件 #include<string>
				// 1的用法：
	char f1[] = "Hello world";
	cout << f1 << endl;
	// 2的用法：
	string f2 = "Helld world";
	cout << f2 << endl;

	//string//
	/*
	1.初始化：string f2 = "Helld world";
	2.操作字符串对象：f2[2]='a';//字符串变为Heald world
	3.计算长度：f2.length()
	4.字符串的连接：string word1 = "hello";
				  string word2 = "C++";
				  string word3 = word1 + word2;
				  cout<<word3<<endl;//word3为："helloC++"
				  注意：+不支持两个字符串字面常量的连接，如
				  错误：string word4 = "hello" + " world!";

	5.将整数，浮点数，枚举类型的值转换为字符串：to_string()
		 int num=123;
		 string strnum=to_string(num);


	6.赋值：string word1="hello";
			string word2(word1);//将word1值赋给word2

	7.重载运算符：
	 可以重载的运算符
	  2>算术运算符：+ - / %
	  3>自增、自减运算符：++--
	  4>位运算符：|  &  ~  ^  <<  >>
	  5>逻辑运算符：||  &&  !
	  6>关系运算符：== != < > <= >=
	  7>赋值运算符：= += -= /= %= &= |= ^= <<= >>=
	  8>单目运算符：+ - * &
	  9>动态内存分配：new  delete  new[]  delete[]
	 10>其他运算符：() -> ,0
	 不能重载的运算符
	  1>成员访问运算符  .
	  2>域运算符  ::
	  3>成员指针访问运算符  .*  ->*
	  4>长度运算符  szieof
	  5>条件运算符  ?:
	  6>预处理符号  #
	*/
	string word1 = "hello";
	string word2 = "C++";
	string word3 = word1 + word2;
	cout << word3 << endl;//helloC++

	/*2.7布尔类型bool  占1个字节
	作用：代表真或假
	true   真（本质是1）
	false  假（本质是0）*/
	cout << "bool占用的内存空间为：" << sizeof(bool) << endl;
	bool g = true;
	cout << g << endl;  //1

	double d1 = 21.98, d2 = 6.28;
	int i = static_cast<int>(d1 + d2);//28
	int j = static_cast<int>(d1) + static_cast<int>(d2);//27
    /*static_cast<new_type>(expression)
      new_type：目标类型
      expression：要转换的原始表达式*/

	//void 关键字
	/*在C++中，void表示为无类型
	
	* 用途1.函数的返回值用void，表示函数没有返回值
	void fun1(int a,int b）
	{
	    //函数体代码
		return;
	}
	
	* 用途2.函数的参数填void,表示函数不需要参数（或让参数列表空着）
	int fun2(void)
	{
	    //函数体代码
		return 0;
	}
	
	* 用途3.函数的形参用void*,表示接受任意数据类型的指针
	（void*）&a  //将字符型地址强转成十六进制
	 void m;//错误 void不能用于声明变量，它不能代表一个真实的变量
	 不能对void*指针进行解引用(需要转换为其它类型的指针)
	*/


	/*2.8数据的输入
	语法：cin >> 变量*/
	//1.整型
	int h = 0;
	cout << "请给整型变量h赋值：" << endl;
	cin >> h;
	cout << "整型变量h=" << h << endl;
	//2.浮点型
	float i = 3.14f;//3.14 是一个浮点数，后面的 f 表示这个字面量是一个单精度浮点数（float），而不是双精度浮点数（double）。在 C++ 中，浮点数字面量默认是 double 类型，添加 f 后缀可以明确指示编译器将其视为 float 类型
	//注意事项:使用 f 后缀可以避免潜在的类型转换，这在某些情况下可以提高性能，因为 float 占用的内存空间比 double 小。如果没有 f 后缀，3.14 默认被视为 double 类型，并且可能会引发隐式转换，导致额外的性能开销或精度问题。
	//综上：多用double
	cout << "请给浮点型变量i赋值：" << endl;
	cin >> i;
	cout << "浮点型变量i=" << i << endl;
	//3.字符型
	char j = 'k';
	cout << "请给字符型变量j赋值" << endl;
	cin >> j;
	cout << "字符型变量j=" << j << endl;
	//4.字符串型
	string str = "hello";   //记得string头文件
	cout << "请给字符串str赋值" << endl;
	cin >> str;
	cout << "字符串str=" << str << endl;
	char cha[] = "hello";
	cout << "请给字符串cha赋值" << endl;
	cin >> cha;
	cout << "字符串cha=" << cha << endl;
	//5.布尔类型            //bool类型只要是非零的数都为真
	bool flag = false;
	cout << "请给布尔类型flag赋值" << endl;
	cin >> flag;
	cout << "布尔类型flag=" << flag << endl;

	/*数据类型的转换
	* 隐式转换
	 • 运算表达式中，运算分量、运算结果的类型不一致时，支持部分数据类型的隐式转换
	   – 赋值运算、算术运算等等
	   赋值过程中的隐式类型转换
       能够进行赋值运算的运算分量类型：
• 整型=浮点型
• 浮点型=整型
• 单精度浮点型=双精度浮点型
• 双精度浮点型=单精度浮点型
• 整型=字符型
• 字符型=整型
• 无符号=有符号
	*显示转换
	 static_cast<目标数据类型>(表达式)

	 double d1=21.98,d2=6.28;
	 int i =static_cast<int>(d1+d2);
	 int j =static_cast<int>(d1)+static_cast<int>(d2);
	 cout<<i<<j; //28 27
	*/





	///////////////////////////////////////////////////////////////////////////////////////////////
	//3运算符
	/*优先级:!>&&> ||     非与或
	         算术运算符、关系运算符、双目逻辑运算符的优先级均高于赋值运算符


	*/

	/*结合性：赋值运算符的结合性是自右向左（如, k=i=j+5等同于k=(i=j+5)）
	          
	*/

	/*3.1算术运算符
	作用：用于处理四则运算
	注意： 1.除法要考虑小数，需使用浮点型
		   2.前置递增：先让变量+1，然后进行表达式运算 a=2;b=++a 得：a=3;b=3
			 后置递增：先进行表达式运算，然后让变量+1 a=2;b=a++ 得：a=3;b=2
			 前置递减 a=2;b=--a 得：a=1;b=1
			 后置递减 a=2;b=a-- 得：a=1;b=2
		   3.两小数之间不能做取模运算*/
		   //前置递增
	int a1 = 10;
	int b1 = ++a1 * 10;
	cout << "a1=" << a1 << endl;//11
	cout << "b1=" << b1 << endl;//110
	//后置递增
	int a2 = 10;
	int b2 = a2++ * 10;
	cout << "a2=" << a2 << endl;//11
	cout << "b2=" << b2 << endl;//100

	/*3.2 赋值运算符
	作用：用于将表达式的值赋给变量
	运算符            术语              示例               结果
	=                 赋值              a=2;b=3;           a=2;b=3;
	+=                加等于            a=0;a+=2;          a=2;
	-=                减等于            a=5;a-=3;          a=3;
	*=                乘等于            a=2;a*=2;          a=4;
	/=                除等于            a=4;a/=2;          a=2;
	%=                余等于            a=3;a%=2;          a=1;*/
	int k = 10;
	k += 100;
	cout << "k=" << k << endl;//110
	cout << "k=" << (k += 14) << endl;//124  注意带括号！！！

	/*3.3比较运算符
	作用：用于表达式的比较，并返回一个真值或假值
	运算符            术语              示例               结果
	==                相等于            4==3               0
	!=                不等于            4!=3               1
	<                 小于              4<3                0
	>                 大于              4>3                1
	<=                小于等于          4<=3               0
	>=                大于等于          4>=3               1*/
	int l1 = 10;
	int l2 = 20;
	int l3 = (l1 == l2);                //带括号！！！
	cout << (l1 == l2) << endl;//0
	cout << (l1 != l2) << endl;//1
	cout << (l1 < l2) << endl;//1
	cout << (l1 > l2) << endl;//0
	cout << (l1 <= l2) << endl;//1
	cout << (l1 >= l2) << endl;//0
	cout << l3 << endl;//0

	/*逻辑运算符
	作用：用于根据表达式的值返回真值或假值
	运算符            术语              示例               结果
	！                非                ！a                非真为假，非假为真   //!在前
	&&                与                a&&b               全真为真
	||                或                a||b               全假为假*/
	//非
	int m1 = 10;
	cout << !m1 << endl;;//0           非真为假                     C++中除了0都为真
	cout << !!m1 << endl;//1           非假为真
	int m2 = 0;
	cout << !m2 << endl;;//1           
	cout << !!m2 << endl;//0 
	//与
	int n1 = 1; int n2 = 2; int n3 = 0;
	cout << (n1 && n2) << endl;//1           
	cout << (n1 && n3) << endl;//0      //记得带括号！！！！！！！！！！
	//或
	cout << (n1 || n2) << endl;//1

	///////////////////////////////////////////////////////////////////////////////////////////////
	//4程序流程结构
	/*分类：顺序结构:程序按顺序执行，不发生跳转
			选择结构：以及条件是否满足，有选择地执行相应功能
			循环结构：依据条件是否满足，循环多次执行某代码*/

			//4.1选择结构
			/*4.1.1if
			作用：执行满足条件的语句
			形式：单行格式if语句
				  多行格式if语句
				  多条件的if语句
				  嵌套型if语句*/
				  /*单行if语句
					格式：if (条件)
						 {
							条件满足执行的语句
						 }*/
						 //用户输入分数，如果分数大于600，视为考上一本大学，在屏幕上输出
						 //1.用户输入分数
	int score1 = 0;
	cout << "请输入分数：" << endl;
	cin >> score1;
	//2.打印用户输入的分数
	cout << "您输入的分数为：" << score1 << endl;
	//3.判断分数是否大于600，如果大于，那么输出
	if (score1 > 600) //if条件后不能加“；”
	{
		cout << "考上了一本大学" << endl;
	}
	/*多行if语句
	  格式：if(条件1)
			{
			   条件满足执行的语句
			 }
			else
			{
			   条件均不满足执行的语句
			 }*/
			 //用户输入分数，如果分数大于600，视为考上一本大学，在屏幕上输出；如果未考上一本大学，在屏幕上输出
	int score2 = 0;
	cout << "请输入分数：" << endl;
	cin >> score2;
	cout << "您输入的分数为：" << score2 << endl;
	//判断分数是否大于600，如果大于，那么输出
	if (score2 > 600) //if条件后不能加“；”
	{
		cout << "恭喜您考上了一本大学" << endl;
	}
	else
	{
		cout << "未考上一本大学" << endl;
	}
	/*多条件if语句
	  格式：if(条件1){条件1满足执行的语句}
			else if(条件2){条件2满足执行的语句}
			...
			else{都不满足执行的语句}*/
			//用户输入分数，如果分数大于600，视为考上一本大学，在屏幕上输出；如果分数大于500，视为考上二本大学输出；如果小于等于500，视为未考上大学
		//1.用户输入分数
	int score3 = 0;
	cout << "请输入分数：" << endl;
	cin >> score3;
	//2.打印用户输入的分数
	cout << "您输入的分数为：" << score3 << endl;
	//3.判断分数是否大于600，如果大于，那么输出
	if (score3 > 600) //if条件后不能加“；”
	{
		cout << "恭喜您考上了一本大学" << endl;
	}
	else if (600 >= score3 && score3 > 500)//（600 > score3 > 500）不合法！！！
	{
		cout << "考上二本大学" << endl;
	}
	else
	{
		cout << "未考上大学" << endl;
	}
	/*嵌套if语句
	作用：达到更精确的条件判断
	案例需求:
	提示用户输入一个高考考试分数，根据分数做如下判断
	分数如果大于600分视为考上一本，大于500分考上二本，大于400考上三本，其余视力未考上本科．
	在一本分数中，如果大于700分，考入北大，大于650分，考入清华，大于600考人人大*/
	//1.用户输入分数
	int score4 = 0;
	cout << "请输入分数：" << endl;
	cin >> score4;
	//2.打印用户输入的分数
	cout << "您输入的分数为：" << score4 << endl;
	//3.判断分数是否大于600，如果大于，那么一本如果大于700分，考入北大，大于650分，考入清华，大于600考人人大
	if (score4 > 600)
	{
		cout << "恭喜您考上了一本大学" << endl;
		if (score4 > 700)
		{
			cout << "您能上北大" << endl;
		}
		else if (score4 > 650)
		{
			cout << "您能上清华" << endl;
		}
		else
		{
			cout << "您能上人大" << endl;
		}

	}
	else if (score4 > 500)
	{
		cout << "考上二本大学" << endl;
	}
	else
	{
		cout << "未考上大学" << endl;
	}
	//例题：比较ABC哪个数最大
	/*1、先判断A和B谁重
		A重   让A和C比较
		   A重   结果是A最重
		   C重   结果是C最重
		B重   让B和C比较
		   B重   结果是B最重
		   C重   结果是C最重*/
	int A = 0;//创建数字变量
	int B = 0;
	int C = 0;
	cout << "请输入数字A" << endl;//输入数据
	cin >> A;
	cout << "请输入数字B" << endl;
	cin >> B;
	cout << "请输入数字C" << endl;
	cin >> C;
	cout << "A=" << A << endl;
	cout << "B=" << B << endl;
	cout << "C=" << C << endl;
	//先判断A和B哪个大
	if (A > B)
	{
		if (A > C)
		{
			if (B > C)
			{
				cout << "A>B>C" << endl;
			}
			else if (B < C)
			{
				cout << "A>C>B" << endl;
			}
			else//B=C
			{
				cout << "A>B=C" << endl;
			}
		}
		else if (A < C)//A<C
		{
			cout << "C>A>B" << endl;
		}
		else//A=C
		{
			cout << "A=B>C" << endl;
		}
	}
	else if (A < B)//B比A重
	{
		if (B > C)
		{
			if (A > C)
			{
				cout << "B>A>C" << endl;
			}
			else if (A < C)
			{
				cout << "B>C>A" << endl;
			}
			else//A=C
			{
				cout << "B>A=C" << endl;
			}
		}
		else if (B < C)
		{
			cout << "C>B>A" << endl;
		}
		else//B=C
		{
			cout << "B=C>A" << endl;
		}
	}
	else//A=B
	{
		if (A > C)
		{
			cout << "A=B>C" << endl;
		}
		else if (A < C)
		{
			cout << "C>A=B" << endl;
		}
		else//A=C
		{
			cout << "A=B=C";
		}
	}
	/*4.1.2三目运算符
	作用：实现简单判断
	语法：表达式1 ? 表达式2 ：表达式3
	解释：如果表达式1的值为真，执行表达式2，并返回表达式2的结果；
		  如果表达式1的值为假，执行表达式3，并返回表达式3的结果；*/
		  //将o1和o2作比较，将变量大的值赋给变量o3
	int o1 = 10;
	int o2 = 20;
	int o3 = 0;
	o3 = (o1 > o2 ? o1 : o2);
	cout << "o3=" << o3 << endl;//20
	//在三目运算符中返回的是变量，可以继续赋值
	(o1 > o2 ? o1 : o2) = 100;
	cout << "o1=" << o1 << endl;//10
	cout << "o2=" << o2 << endl;//100
	/*switch语句
	作用：执行多条件分支语句
	优缺点：switch不能判断区间！！！！！！，只能用于判断整型和字符；但效率高，清晰
	语法：
	switch(表达式）
	{
		case 结果1：执行语句；break；  //break:退出当前分支
		case 结果2；执行语句；break;
		...
		default:执行语句；break;       //除过以上结果的所有结果
	}
	*/
	//给电影打分：1-5 烂片；6-7 一般；8-10 经典；
	//1.提示用户给电影评分
	cout << "请给电影进行打分" << endl;
	//2.用户打分
	int fenshu = 0;
	cin >> fenshu;
	cout << "您打的分数为：" << fenshu << endl;
	//3.根据分数输出结果
	switch (fenshu)
	{
	case 10:
		cout << "您认为是经典电影" << endl;
		break;
	case 9:
		cout << "您认为是经典电影" << endl;
		break;
	case 8:
		cout << "您认为是经典电影" << endl;
		break;
	case 7:
		cout << "您认为是一般电影" << endl;
		break;
	case 6:
		cout << "您认为是一般电影" << endl;
		break;
	default:
		cout << "您认为是烂片" << endl;
		break;
	}
	//简化：
	switch (fenshu)
	{
	case 10:
	case 9:
	case 8:
		cout << "您认为是经典电影" << endl;
		break;
	case 7:
	case 6:
		cout << "您认为是一般电影" << endl;
		break;
	default:
		cout << "您认为是烂片" << endl;
		break;
	}
	//if语句：
	//错误！！！if (10 >= fenshu >= 8)
	//正确：
	if (10 >= fenshu && fenshu >= 8)
	{
		cout << "您认为是经典电影" << endl;
	}
	else if (7 >= fenshu && fenshu >= 6)
	{
		cout << "您认为是一般电影" << endl;
	}
	else
	{
		cout << "您认为是烂片" << endl;
	}

	return 0;
}