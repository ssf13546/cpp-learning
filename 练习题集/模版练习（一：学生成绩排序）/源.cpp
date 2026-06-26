/*
题目描述
设计一个学生类（Student），包括私有数据成员：学号（int型），姓名，成绩（int型），函数成员根据需要定义。 
设计一个数组类模板（Array），形式大致如下：

class Array
{
	private:
		int size;
		T *element;
	public:
		~Array();//析构函数
		operator>>//重载输入运算符
		operator<<//重载输出运算符
		void sort();//对数组内数据排序
};
Main函数内实现大致如下（以int型为例）：

main(){
int num;//每种数据类型测试数据的个数
	cin>>num;
	Array<int> array_int(num);//初始化数组
	cin>>array_int;//调用重载输入运算符输入数据
	array_int.sort();//按要求对数组内数据排序
	cout<<array_int<<endl;//调用重载输出运算符输出数据
}
要求重载输入和输出运算符，实现对数组内数据的输入和输出，并设计成员函数sort()，当数组内数据是int，double型时，按照从小到大的顺序对数组数据进行排序并输出结果；当数组内数据是char型时，按照ASCII码从小到大的顺序排序并输出结果；当数组内数据为Student类型时，按照成绩（没有重复值）从小到大的顺序，输出排序后的学生学号。

输入
第一行一个整数N（N>0），代表按照int，double，char，Student（学号，姓名，成绩）类型的顺序，每种类型分别有N个测试数据。

输出
按照题目要求输出从小到大的排序结果，每种数据类型占一行，相同数据类型间的数据用空格分隔，行尾无空格。

注意：必须用类模板实现，且实现输入/输出运算符的重载，禁用STL，否则计0分。

样例输入
3
3 2 1
1.2 1.1 1.3
c b a
10000 zhao 92
20000 li 93
30000 zhao 94
样例输出
1 2 3
1.1 1.2 1.3
a b c
10000 20000 30000
*/

#include<iostream>
using namespace std;


//设计一个学生类（Student），包括私有数据成员：学号（int型），姓名，成绩（int型），函数成员根据需要定义。 
class Student
{
private:
	int id;
	string  name;
	int score;
public:
	Student(int id = 0, string name = " ", int score = 0) :id(id), name(name), score(score) {}

	int getScore()const
	{
		return score;
	}

	int getId()const
	{
		return id;
	}

	//重载输入运算符
	friend istream& operator>>(istream& cin, Student& s)
	{
		cin >> s.id >> s.name >> s.score;
		return cin;
	}

	// 重载输出运算符
	friend ostream& operator<<(ostream& cout, const Student& s)
	{
		cout << s.id;
		return cout;
	}

	//重载<运算符
	bool operator>(const Student& other)const
	{
		return score > other.score;
	}
};

/*
设计一个数组类模板（Array），形式大致如下：

class Array
{
	private:
		int size;
		T *element;
	public:
		~Array();//析构函数
		operator<<//重载输出运算符
		void sort();//对数组内数据排序
};
*/
template<class T>
class Array
{
private:
	int size;
	T* element;
public:
	Array(int s):size(s)
	{
		element = new T[size];
	}

	~Array()//析构函数
	{
		delete[]element;
	}
	//operator>>重载输入运算符
	friend istream& operator>>(istream& cin, Array& array)
	{
		for (int i = 0; i < array.size; i++)
		{
			cin >> array.element[i];
		}
		return cin;
	}
   //operator<<//重载输出运算符
	friend ostream& operator<<(ostream& cout,const Array&array )
	{
		for (int i = 0; i < array.size; i++)
		{
			cout << array.element[i] << " ";
		}
		return cout;
	}

	void sort()//对数组内数据排序
	{
		//冒泡排序
		for (int i = 0; i < size;i++)
		{
			for (int j = 0; j < size - i - 1; j++)
			{
				if (element[j] > element[j + 1])//需重载<运算符
				{
					T temp = element[j + 1];
					element[j + 1] = element[j];
					element[j] = temp;
				}
			}
		}
	}

};


// 主函数
int main() 
{
	int num;
	cin >> num;

	// 处理int类型
	Array<int> array_int(num);
	cin >> array_int;
	array_int.sort();
	cout << array_int << endl;

	// 处理double类型
	Array<double> array_double(num);
	cin >> array_double;
	array_double.sort();
	cout << array_double << endl;

	// 处理char类型
	Array<char> array_char(num);
	cin >> array_char;
	array_char.sort();
	cout << array_char << endl;

	// 处理Student类型
	Array<Student> array_student(num);
	cin >> array_student;
	array_student.sort();
	cout << array_student << endl;

	return 0;
}