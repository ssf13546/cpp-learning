#include <iostream>
using namespace std;
class MyClassType1 
{
private://私有成员，只能在类的成员函数中访问。
	int x, y;
public:
	int getx() { return x; }//返回 x 的值。
	int gety();
	void setx(int x0) { x = x0; }//设置 x 的值。
	void sety(int y0);
	void displayx() { cout << "x=" << x << endl; }//输出 x 的值。
	void displayy() { cout << "y=" << y << endl; }
};
int MyClassType1::gety() { return y; }
void MyClassType1::sety(int y0) { y = y0; }

void main() 
{
	MyClassType1 obj1, * p, objArr[10];
	//这里声明了三个变量：
	    //obj1 是 MyClassType1 类的一个对象。
		//* p 是一个指向 MyClassType1 类的指针。
		//objArr[10] 是一个 MyClassType1 类的对象数组，包含 10 个元素。
	
	obj1.setx(111);//通过 setx() 函数设置 obj1 的 x 值为 111。
	//cout<<obj1.x<<endl; //ERR!  直接访问 obj1.x 会出错，因为 x 是私有成员，无法直接访问。
	cout << obj1.getx() << endl;//111
	obj1.displayx(); //x=111
	
	p = new MyClassType1;//通过 new 关键字动态分配内存，p 指向一个新的 MyClassType1 对象。
	(*p).setx(56);//通过解引用指针 p，设置动态分配的对象的 x 值为 56。
	p->sety(78);//使用箭头操作符设置 p 指向的对象的 y 值为 78。
	int k = (*p).getx();//通过解引用指针 p 调用 getx() 函数，获取该对象的 x 值。
	int m = p->gety();//使用箭头操作符调用 gety() 函数，获取该对象的 y 值。
	cout << "k=" << k << endl;//k = 56
	cout << "m=" << m << endl;//m = 78
	
	for (int i = 0; i < 5; i++) 
	{
		objArr[i].setx(i + 10);
		objArr[i].sety(i + 20);
	}
	p = &objArr[9];//指针 p 指向 objArr 数组的第 9 个元素（数组下标从 0 开始）。
	while (p >= &objArr[5]) //循环直到 p 指向 objArr[5]。
	{
		p->setx(88);//在循环体内，使用 p->setx(88); 和 p->sety(99); 将 p 所指向的对象的 x 和 y 值设置为 88 和 99。
		p->sety(99);
		p--;//通过 p--; 使 p 指向前一个元素。
	}
	for (int i = 0; i < 10; i++)//通过一个 for 循环，遍历 objArr 数组的所有 10 个元素，输出每个元素的 x 和 y 值。
		cout << objArr[i].getx() << " "<<objArr[i].gety()<<endl; 
}

/*结果：
111
x=111
k=56
m=78
10 20
11 21
12 22
13 23
14 24
88 99
88 99
88 99
88 99
88 99
*/