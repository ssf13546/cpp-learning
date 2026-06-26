//类模板案例
//实现一个通用的数组类
/*
1.可以对内置数据类型以及自定义数据类型的数据进行存储
2.将数组中的数据存储到堆区
3.构造函数中可以传入数组的容量
4.提供对应的拷贝构造函数以及operator=防止浅拷贝问题
5.提供尾插法和尾删法对数组中的数据进行增加和删除
6.可以通过下标的方式访问数组中的元素
7.可以获取数组中当前元素个数和数组的容量
*/

/*框架：
class MyArray
{
 private:
    //数组 T* pAddress

    //容量 m_capitacy

    //大小 m_Size

 public:
   构造函数

   拷贝构造

   operator=

   利用下标的方式访问数组中的元素

   尾插法

   尾删法

   获取数组容量

   获取数组大小

   析构
*/

#include<iostream>
using namespace std;

template<class T>
class MyArray
{
public:
    //构造函数
    MyArray(int capacity)//有参构造 参数：容量
    {
        this->m_capacity = capacity;
        this.m_Size = 0;
        this->pAddress = new T[this.m_capacity];
    }
    //析构函数
    ~MyArray()
    {
        if (this->pAddress != NULL)
        {
            delete[]this->pAddress;
            this->pAddress = NULL;
        }
    }
    //拷贝构造
    MyArray(const MyArray& arr)
    {
        this->m_Capacity = arr.m_Capacity;
        this->m_Size = arr.m_Size;
        //错误：this->pAddress = arr.pAddress;
        //深拷贝：
        this->pAddress = new T[arr.m_Capacity];
        //将arr中的数据都拷贝过来
        for (int i = 0; i < this->m_Size; i++)
        {
            this->pAddress[i] = arr.pAddress[i];
        }

    }


private:
    T* pAddress;//指针指向堆区开辟的真实数组

    int m_Capacity;//数组容量 

    int m_Size;//数组大小

};