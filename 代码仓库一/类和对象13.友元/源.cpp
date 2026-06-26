//友元
/*
* 如果要访问类的私有成员变量，调用类的公有成员函数是唯一的办法，而类的私有成员函数则无法访问
* 友元提供了另一访问类的私有成员的方案，友元有三种：1】友元全局函数
                                                    2】友元类   
                                                    3】友元成员函数
1】友元全局函数：在友元全局函数中，可以访问另一个类的所有成员
2】友元类：在友元类所有成员函数中，都可以访问另一个类的所有成员
   注意事项：1.友元关系不能被继承
             2.友元关系是单向的，不具备交换性
               若类B是类A的友元，类A不一定是类B的友元。
               类B是类A的友元，类C是类B的友元，类C不一定是类A的友元，要看类中是否有相应的声明
3】友元成员函数：在友元类某成员函数中，可以访问另一个类的所有成员
   如果要把CBoy类的某成员函数声明为CGirl类的友元，声明和定义的顺序如下;
   class CGirl;   //前置声明
   class CBoy{......};//CBoy的定义
   class CGirl
   {
      friend::void CBoy::func(CGirl&g);
      ......
   };//CGirl的定义

   void CBoy::func(CGirl&g){......}//CBoy的成员函数

   代码演示：1.把CGirl类的声明前置
             2.把CBoy类的定义放在CGirl类之前
             3.把CBoy类的成员函数的函数体从类的定义中拿出来，放在定义CGirl类的后面
             4.把CBoy类的成员函数声明为CGirl类的友元函数
*/

#include<iostream>
using namespace std;

class CGirl;//3】1.把CGirl类的声明前置

class CBoy//3】2.把CBoy类的定义放在CGirl类之前
{
public:
    void func1(const CGirl& g);//3】3.把CBoy类的成员函数的函数体从类的定义中拿出来，放在定义CGirl类的后面
    void func2(const CGirl& g);
};



class CGirl
{
    //1】友元全局函数：在友元全局函数中，可以访问另一个类的所有成员
    //在CGirl类中，把main函数声明为CGirl类的友元函数,就可以访问CGirl类的私有成员
    //friend int main();
    //friend void func();

    //2】友元类：在友元类所有成员函数中，都可以访问另一个类的所有成员
    //friend class CBoy;

    //3】友元成员函数：在友元类某成员函数中，可以访问另一个类的所有成员
    friend  void CBoy::func1(const CGirl& g);// 3】4.把CBoy类的成员函数声明为CGirl类的友元函数

public: 
    string m_name;

    CGirl() { m_name = "赟赟"; m_age = 18; }
    void showname() { cout << "姓名：" << m_name << endl; }
private:
    int m_age;
    void showage()const { cout << "年龄：" << m_age << endl; }
};

void CBoy::func1(const CGirl& g)//3】3.把CBoy类的成员函数的函数体从类的定义中拿出来，放在定义CGirl类的后面
{
    //cout << "女朋友的年龄是：" << g.m_age << endl;2//】
    //g.showage();//2】友元类：在友元类所有成员函数中，都可以访问另一个类的所有成员

    cout << "func1()女朋友的年龄是：" << g.m_age << endl;
}
void CBoy::func2(const CGirl& g)
{
    //cout << "女朋友的年龄是：" << g.m_age << endl;2//】
    //g.showage();//2】友元类：在友元类所有成员函数中，都可以访问另一个类的所有成员

    cout << "func2()女朋友的姓名是：" << g.m_name << endl;
}





//void func()//1】友元全局函数：在友元全局函数中，可以访问另一个类的所有成员
//{
//    CGirl g;
//    g.showage();
//};

int main()
{
    //CGirl g;
    //CBoy b;
    //b.func(g);//2】友元类：在友元类所有成员函数中，都可以访问另一个类的所有成员

    CGirl g;
    CBoy b;
    b.func1(g);
}