//链表
/*
1.“链表”覆盖：指针，结构体，内存管理，算法
2.链表的组成：节点——数据部分+指针部分
3.特点：各个成员节点不是连续存储的，最后一个成员的指针是NULL(0)
4.表示：使用指向第一个节点的指针来表示整个链表
5.类型：1>有没有头节点：*带头结点的单链表：头节点没有包含任何数据；
                        不带头结点的单链表；
	    2>有几个方向：单链表；
		              双向链表；
		3>有没有环：链表；
		            循环链表；

5.遍历链表：1>*for循环 void coutlist(node* list);
            2>递推（后面可能有问题）void Recoutlist(node* list);

6.获取链表的个数 int getListNodeNumber(node* list);

7.后插法插入数据 void insertLinkListBehind(node** list, int value, node* newlist);

8.前插法插入数据 void insertLinkListFront(node** list, int value, node* newlist);

9.删除节点 void DeleteLinkListNode(node** list, int value);

10.查找结点 int searchLink(node* point, int value);

*/
#include<iostream>
using namespace std;


struct node
{
	int value;
	node* next;
};
/*这里定义了一个结构体 node，表示链表的节点。
结构体包含两个成员：
int value;：节点的数据部分，类型为整数。
node* next;：指向下一个节点的指针，类型是 node*，意味着 next 指针将指向另一个 node 类型的结构体（即下一个节点）。*/


//将遍历链表的代码封装为函数：
void coutlist(node* list);

//递推遍历链表
void Recoutlist(node* list);

//获取链表的个数
int getListNodeNumber(node* list);

//后插法插入
void insertLinkListBehind(node** list, int value, node* newlist);

//前插法插入
void insertLinkListFront(node** list, int value, node* newlist);

//删除节点
void DeleteLinkListNode(node** list, int value);

//查找结点
int searchLink(node* point, int value);

int main()
{
	node a = { 1, NULL };//是一个结点
	node b = { 2, NULL };
	node c = { 3, NULL };
	node b1 = { 21, NULL };
	node b2 = { 22, NULL };

	//这部分定义了两个 node 类型的变量 a 和 b，分别表示链表中的两个节点。根据注释，a 和 b 都是结点（节点）。

	//node* list = NULL;//空链表
	//这里定义了一个指向 node 类型的指针 list，并初始化为 NULL，意味着这个指针开始时不指向任何有效的节点。它表示空链表。


	node* list = &a;//list链表，含有一个结点
    //这行将 list 指针指向 a 节点的地址（即 &a）。从这时起，list 就指向链表的第一个节点 a，表示链表只包含一个节点。
	//list:头节点的指针
	//a;头节点
	a.next = &b;
	//这里将 a 节点的 next 指针指向 b 节点的地址（即 &b）。这意味着 a 是链表中的第一个节点，而 b 是第二个节点。
	b.next = &c;
	c.next = NULL;
	//这里将 c 节点的 next 指针设置为 NULL，表示 c 是链表中的最后一个节点，因此它的 next 指针指向空。

	insertLinkListBehind(&list, 2, &b1);

	insertLinkListFront(&list, 2, &b2); 
	
	DeleteLinkListNode(&list,2);

	//查找结点
	if (searchLink(list,3))
	{
		cout << "数据存在" << endl;
	}

	//cout << a.value<<endl;//11
	//cout << a.next->value << endl;//12
	//cout << a.next->next->value<<endl;//13
	/*总结：
    这段代码创建了一个包含三个节点的单链表：
    a 节点指向 b 节点。
    b 节点指向 c 节点。
    c 节点的 next 指针为 NULL，标志着链表的结束。 
    整个链表的结构是：a → b → c → NULL。*/

	coutlist(&a);//遍历链表
	Recoutlist(&a);//递推遍历链表
	cout << "链表的数量："<<getListNodeNumber(&a) << endl;//3

	

	return 0;
}

void coutlist(node* list)
{
	while (list != NULL)
	{
		cout << list->value << endl;
		list = list->next;//list指针偏移
	}
}

void Recoutlist(node* list)
{
	if (list != NULL)
	{
		//读数据
		cout << list->value << endl;
		//偏移
		list = list->next;

		//再次重新调用函数
		Recoutlist(list);
	}
}

int getListNodeNumber(node* list)
{
	int count = 0;//计数器
	while (list != NULL)
	{
		count++;
		list = list->next;//list指针偏移
	}
	return count;
}

void insertLinkListBehind(node** list,int value,node* newlist)
{
	node* point = *list;

	while(point != NULL)
	{
		if (point->value == value)
		{
			newlist->next = point->next;//将新节点的 next 指向当前节点的 next
			point->next = newlist;// 当前节点的 next 指向新节点
			return ;
		}
		point = point->next;// 移动到下一个节点
	}
}

void insertLinkListFront(node** list, int value, node* newlist)//node** list 是一个指向链表头指针的指针，允许我们在函数内修改头指针。
{                                                              //int value 是链表中要查找的节点值，目的是找到这个节点之后插入新的节点。
	struct node* point = *list;                                //node* newlist 是要插入的新节点                                                  
	//point 被赋值为头节点 *list，也就是链表的起始位置。
	if (point->value == value)//在头节点前插入
	{
		newlist->next = point;//新结点指向当前头节点
		*list = newlist;//头地址重新指向新节点
		return;
	}
	else
	{
		while (point->next != NULL)//在非头结点前插入
		{
			if (point->next->value == value)// 找到指定值的节点
			{
				newlist->next = point->next;// 新节点指向当前节点的下一个节点
				point->next = newlist;// 当前节点的 next 指向新节点
				return;
			}
			point = point->next;// 移动到下一个节点
		}
	}
}

void DeleteLinkListNode(node** list, int value)
{
	struct node* point = *list;                                //node* newlist 是要插入的新节点                                                  
	//point 被赋值为头节点 *list，也就是链表的起始位置。
	if (point->value == value)//删除头节点
	{
		*list = point->next;
		return;
	}
	else
	{
		while (point->next != NULL)//删除非头结点
		{
			if (point->next->value == value)// 找到指定值的节点
			{
				point->next = point->next->next;
				return;
			}
			point = point->next;// 移动到下一个节点
		}
	}
}

//查找结点
int searchLink(node* point, int value)
{
	while (point != NULL)
	{
		if (point->value == value)
		{
			return 1;
		}
		point = point->next;
	}
	return 0;
}

