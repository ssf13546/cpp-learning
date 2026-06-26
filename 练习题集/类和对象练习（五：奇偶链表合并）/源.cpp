//类和对象练习（五：奇偶链表合并）
/*
题目描述
运用类结构的相关知识，构造链表类，完成奇偶链表合并：给定一个单链表，将所有的奇数节点和偶数节点分别排在一起
（注意：这里的奇数节点和偶数节点指的是编号的奇偶性，而不是节点的值的奇偶性），并输出合并后的结果链表。 

说明：
应当保持奇数节点和偶数节点的相对顺序。
链表的第一个节点视为奇数节点，第二个节点视为偶数节点，以此类推。
当输入链表节点个数为0时，输出“NULL”。
链表结构需按如下定义进行实现，其中Node类自行实现：

class List
{
public:
    Node* head;
    Node* tail;
    List(){head=NULL;
};
    void Insert(int n);//插入节点
    void Print();//打印链表的数据项
    void Solution();
};
输入
第一行一个整数N，代表有N组测试数据，接下来的N行每行第一个数为链表节点个数M，接下来为M个节点。

输出
奇数链表在前，偶数链表在后，输出合并之后的结果链表。 结果链表中每相邻元素之间使用空格隔开，最后一个节点后没有空格，每输出一个结果链表后换行。

样例输入
3
6 1 2 3 4 5 6
0
5 0 98 7 45 3
样例输出
1 3 5 2 4 6
NULL
0 7 3 98 45*/

/*
1 理解奇偶节点的含义：
这里的奇偶是指节点的“位置”编号（1-based index），而不是节点的值。
链表的第一个节点（编号1）被视为奇数节点，第二个节点（编号2）是偶数节点，依此类推。
例如，对于链表 1 -> 2 -> 3 -> 4 -> 5 -> 6：
奇数节点是：1、3、5
偶数节点是：2、4、6

2 要求：
按照节点的编号，把奇数节点和偶数节点分开，并且保证奇偶节点的相对顺序不变。
最终输出的链表中，奇数节点排在前，偶数节点排在后。

3 链表的基本操作：
插入节点：用于构造链表。
打印链表：用于输出链表的内容。
合并奇偶链表：需要把奇数和偶数位置的节点分别处理，并最后合并。
*/
#include<iostream>
using namespace std;

//定义节点类
class Node
{
public:
    int value;//value：节点的值
    Node* next;//next：指向下一个节点的指针。
    Node(int val) :value(val), next(NULL) {};//构造函数 Node(int val) 用于初始化节点的 value 为 val，并将 next 初始化为 NULL（表示没有下一个节点）。
};

//定义链表类
class List
{
public:
    Node* head;//head：指向链表头部的指针。
    Node* tail;//tail：指向链表尾部的指针。

    List()
    {
        head = tail = NULL;//构造函数初始化链表为空链表，head 和 tail 都指向 NULL。
    }

    //插入节点
    void Insert(int n)
    {
        Node* newNode = new Node(n);// 创建一个新的节点,节点的值为n 这里 new Node(n) 的作用是创建一个新的 Node 对象，并且传入构造函数的参数 n 来初始化这个节点的值。
                                    //Node(n) 是调用 Node 类 / 结构体的构造函数，并传入参数 n。
        if (tail == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    //打印链表
    void Print()
    {
        if (head == NULL)
        {
            cout << "NULL" << endl;
            return;
        }
        
        Node* current = head;
        while (current != NULL)
        {
            cout << current->value;
            if (current->next != NULL)
            {
                cout << " ";
            }
            current = current->next;
        }
        cout << endl;
    }

    //合并奇偶节点
    void Solution()
    {
        if (head == NULL)return;

        Node* oddHead = NULL;//初始化指向奇数节点和偶数节点的头尾指针（oddHead, oddTail, evenHead, evenTail）。
        Node* oddTail = NULL;
        Node* evenHead = NULL;
        Node* evenTail = NULL;

        Node* current = head;
        int index = 1;//通过 index 判断当前节点的位置是奇数还是偶数：

        //遍历链表，根据奇偶结点进行分类
        while (current != NULL)
        {
            if (index % 2 != 0)//奇数节点
            {
                if (oddHead == NULL)//如果 oddHead 为空，说明奇数链表还没有节点，此时将 current 作为第一个节点，oddHead 和 oddTail 都指向 current。
                {
                    oddHead = oddTail = current;
                }
                else//如果 oddHead 已经存在，说明奇数链表已经有节点了，将当前节点 current 添加到奇数链表的尾部（oddTail->next = current），然后更新 oddTail 为 current。
                {
                    oddTail->next = current;
                    oddTail = current;

                }
            }
            else//偶数节点
            {
                if (evenHead == NULL)
                {
                    evenHead = evenTail = current;
                }
                else
                {
                    evenTail->next = current;
                    evenTail = current;
                }
            }
            current = current->next;
            index++;
        }

        //结束偶数链表
        if (evenTail != NULL)//判断偶数链表是否为空。
        {
            evenTail->next = NULL;//如果偶数链表不为空，将 evenTail->next = NULL，确保偶数链表的最后一个节点指向 NULL，避免形成循环链表。
        }

        //拼接奇数和偶数链表
        if (oddHead == NULL)
        {
            head = evenHead;
        }
        else
        {
            oddTail->next = evenHead;
            head = oddHead;
        }
    }
};

int main()
{
    int T;//测试数据组数
    cin >> T;

    while (T--)
    {
        int M;//链表节点数
        cin >> M;

        List list;
        if (M == 0)
        {
            cout << "NULL" << endl;
        }
        else
        {
            for (int i = 0; i < M; i++)
            {
                int value;
                cin >> value;
                list.Insert(value);
            }

            //合并奇偶链表并打印结果
            list.Solution();
            list.Print();
        }
    }

    return 0;
}
















