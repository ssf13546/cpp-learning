#include<iostream>
#include<vector>//这个头文件包含了 vector 类的定义，虽然在当前代码中并没有用到 vector，但是通常用于动态数组的操作。
#include<set>//这个头文件包含了 set 类的定义，set 是一个有序集合，具有自动去重的功能。
using namespace std;

/*数组合并
题目 | #729

题目描述
已知两个整型数组A和B,请将两个数组合并后去重，并对合并后的数组从小到大排序。

输入格式
第一行两个整数M和N(0<M<100,0<N<100),分别代表数组A、B的大小，接下来两行，分别包括M个整数和N个整数。

输出格式
输出数组A和合并去重，并从小到大排序后的数组，元素直接以空格分隔，结尾无空格。

样例
输入样例

3 4
1 2 3
2 3 4 5
输出样例

1 2 3 4 5*/

/*思路：
读取输入：首先读取两个整数 M 和 N，分别代表数组 A 和 B 的大小，然后读取两个数组 A 和 B。
合并数组：将两个数组合并成一个新的数组。
去重：    通过使用 set 或其他方法对合并后的数组进行去重，因为 set 会自动去重并保持元素的唯一性。
排序：    由于 set 是有序的，插入到 set 中的数据会自动按升序排列，因此不需要额外的排序操作。
输出结果：最终输出去重后的数组。*/




int main()//程序的主函数，所有的程序逻辑都在此函数内实现
{
	int M, N;
	cin >> M >> N;

	set<int>resultSet;//定义一个 set 类型的集合 resultSet，存储整数类型的元素。
	                  //set 是一个容器，它具有自动去重的特性，并且会自动按升序排列元素。
					  //因此，我们用 set 来存储合并后的两个数组元素，自动实现去重和排序。
/*
1. set 容器
set 是 C++ STL 中的一个关联容器，它存储一组元素，并且自动保持元素的唯一性和排序性。
与数组、向量等顺序容器不同，set 是基于树结构（通常是红黑树）实现的，
因此元素会根据一定的顺序排列，并且每个元素只能出现一次。

特点：
唯一性：set 不允许存储重复元素。如果插入一个已存在的元素，插入操作会失败。
自动排序：set 中的元素会根据元素的值自动排序（默认是升序），你可以指定自定义的排序规则。
高效查找：由于 set 使用树结构（例如红黑树），因此查找、插入、删除操作的时间复杂度为 O(log n)。
2. set<int>
set<int> 是一个特定类型的 set，其中存储的元素类型是 int，即整数类型。
这意味着该 set 容器只允许存储整数，并且这些整数会自动按升序排序。
3. resultSet
resultSet 是这个 set<int> 容器的名称。它是一个空的 set，初始时没有任何元素。
你可以通过多次调用插入、删除等操作来修改其中的内容。

4. 排序机制
默认情况下，set 会根据元素值的大小进行排序。例如，对于 set<int> resultSet;，元素会按升序排列。
如果你插入元素 5、3、8，set 会自动对它们排序，最终存储的顺序为 3、5、8。

5. 自定义排序规则
set 允许使用自定义排序规则。可以传递一个比较函数或函数对象来指定排序顺序。
例如，以下代码使用降序排序：

set<int, greater<int>> resultSet;  // 使用 greater<int> 实现降序排序
resultSet.insert(5);
resultSet.insert(3);
resultSet.insert(8);
6. 示例代码
以下是一个完整的示例代码，展示了如何声明和使用 set<int> 容器：

cpp
#include <iostream>
#include <set>

using namespace std;

int main() {
    set<int> resultSet;

    // 插入元素
    resultSet.insert(10);
    resultSet.insert(5);
    resultSet.insert(20);
    resultSet.insert(15);

    // 尝试插入重复元素
    resultSet.insert(5);  // 不会插入，因为 5 已经存在

    // 遍历并打印元素
    for (auto it = resultSet.begin(); it != resultSet.end(); ++it)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 查找元素
    if (resultSet.find(10) != resultSet.end()) 
    {
        cout << "10 found!" << endl;
    }

    // 删除元素
    resultSet.erase(15);

    // 再次遍历打印元素
    for (auto it = resultSet.begin(); it != resultSet.end(); ++it)
    {
        cout << *it << " ";
    }
    cout << endl;

    return 0;}*/

    //读取第一个数组
    for (int i = 0; i < M; ++i)
    {
        int temp;
        cin >> temp;
        resultSet.insert(temp);
    }/*这段代码的功能是在输入中读取 M 个整数，并将它们逐一插入到一个 set<int> 容器中。
     由于 set 会自动对元素进行排序并且不允许重复元素，最终 resultSet 中将存储所有唯一且按升序排列的整数。*/

    //读取第二个数组
    for (int j = 0; j < N; ++j)
    {
        int temp;
        cin >> temp;
        resultSet.insert(temp);
    }

    //输出合并排序后的结果
    for (auto it = resultSet.begin(); it != resultSet.end(); ++it)
    {
        if (it != resultSet.begin())//目的：在输出第一个元素前不输出空格，而在后续的元素前输出空格。
            cout << *it;            //解释：
                                    //it != resultSet.begin() 检查当前迭代器是否指向第一个元素。
                                    // 如果不是第一个元素（即已经移动到后续元素），就输出一个空格。
                                    //在第一个元素前，it 等于 resultSet.begin()，所以空格不会被输出。
                                    // 之后的每个元素输出之前都会先输出一个空格，确保元素之间有空格分隔。
    } 
    cout << endl;

	return 0;
}