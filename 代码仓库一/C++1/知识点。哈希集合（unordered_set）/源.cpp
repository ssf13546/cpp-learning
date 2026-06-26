//哈希集合(unordered_set)
/*哈希集合（unordered_set）是 C++ 标准库中的一个容器类，用于存储唯一的元素，并且根据元素的哈希值来实现高效的查找、插入和删除操作。与 set（有序集合）不同，unordered_set 是一个无序集合，它的元素不保证按任何特定顺序排列，且操作的时间复杂度通常是常数时间 O(1)，这使得它在某些场景下非常高效。

1. 哈希集合的基本特性
 无序性：unordered_set 中的元素是无序的，它们是根据元素的哈希值来存储和检索的，而不是按元素的值大小顺序排列。
 唯一性：unordered_set 保证集合中的每个元素都是唯一的，重复的元素不会被插入。
 高效的查找、插入和删除操作：由于使用了哈希表的底层实现，unordered_set 的查找、插入和删除操作的平均时间复杂度是 O(1)，但最坏情况下可能是 O(n)。
2. 常见操作
 插入元素：insert() 可以向集合中插入元素。
 查找元素：find() 查找集合中是否包含某个元素。
 删除元素：erase() 可以删除指定的元素或删除一个范围内的元素。
 检查元素是否存在：可以使用 count() 来检查某个元素是否存在。*/

//eg:

#include<iostream>
#include<unordered_set>
using namespace std;

int main()
{
	//创建一个unordered_set对象
	unordered_set<int>set;

	//插入元素
	set.insert(10);//insert()函数是用于向unordered_set中插入元素的成员函数
	set.insert(20);
	set.insert(30);
	set.insert(40);

	//尝试插入一个重复元素
	set.insert(10);//插入不会生效，因为10已经存在；unordered_set会自动检查元素是否已经存在，若存在，则不会插入

	//查找元素
	if (set.find(20) != set.end())
	{
		cout << "20 foud in the set" << endl;
	}
	else
	{
		cout << "20 not find in the set" << endl;
	}

	//删除元素
	set.erase(30);

	//遍历unordered_set
	cout << "Elements in the set:";
	for (const int& elem : set)
	{
		cout << elem << " ";
	}
	cout << endl;
	//const int&:：这表示elem是一个对int类型元素的常量引用
	  //const：该引用所指向的元素不能被修改
      //int&：表示elem是对int类型元素的引用，这样你可以避免拷贝元素，直接操作原始数据
	  //const+&：常量引用，意味着我们既不可以修改引用的对象，也没有发生拷贝
	  //综上：const int&elem表示elem是对set中每个int类型元素的常量引用
	//:set：表示我们要遍历set容器中的每个元素。
	//综上：const int&elem:set表示遍历set容器中的每个元素elem
	




	//检查元素是否存在
	if (set.count(40))
	{
		cout << "40 exists in the set" << endl;
	}
	else
	{
		cout << "40 does not exist in the set" << endl;
	}

	return 0;
}




