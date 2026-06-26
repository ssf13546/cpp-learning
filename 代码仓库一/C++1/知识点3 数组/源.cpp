#include<iostream>
#include<vector>
using namespace std;
int main()
{
	//5.2一维数组
	/*数组(array)的特点：放在一块连续的内存空间中
						 每个元素都是相同数据类型
						 可以通过数组的下标访问数组中的元素*/
						 /*5.2.1 一维数组定义方式
						 * 1.数据类型 数组名[数组长度];
						 * 2.数据类型 数组名[数组长度] = {值1,值2,值3...};
						 * 3.数据类型 数组名[] = {值1,值2,值3...};*/

						 //1.数据类型 数组名[数组长度];
	int arr[5]{};//加“{}”是为了初始化
	//给数组中的元素赋值
	arr[0] = 10;//数组元素的下标是从0开始索引的！！！
	arr[1] = 20;
	arr[2] = 30;
	arr[3] = 40;
	arr[4] = 50;
	//访问数组中的元素
	cout << arr[0] << endl;

	cout << "请输入五个数字" << endl;
	for (int i = 0; i < 5; i++)
	{
		cin >> arr[i];
	}

	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << endl;
	}

	//2.数据类型 数组名[数组长度] = {值1,值2,值3...};
	int arr2[5] = { 10,20,30,40,50 };
	cout << arr2[0] << endl;
	cout << arr2[1] << endl;
	cout << arr2[2] << endl;
	cout << arr2[3] << endl;
	cout << arr2[4] << endl;
	//利用循环 输出数组中的元素
	for (int a = 0; a < 5; a++)
	{
		cout << arr2[a] << endl;
	}

	//3.数据类型 数组名[] = { 值1,值2,值3... }; 
	int arr3[] = { 1,2,3,4,5,6, };

	/*5.2.2 一维数组数组名
	* 用途：1.统计整个数组在内存中的长度
			2.获取数组在内存中的首地址*/
			//1.统计整个数组在内存中的长度
	int arr5[5] = { 1,2,3,4,5 };
	cout << "数组arr5占用的内存空间为：" << sizeof(arr5) << endl;//20  因为int型占4个字节
	cout << "数组arr5每个元素占用的内存空间为：" << sizeof(arr5[1]) << endl;
	cout << "数组中元素的个数为：" << sizeof(arr5) / sizeof(arr5[1]) << endl;
	//2.获取数组在内存中的首地址
	cout << "数组arr5的首地址为：" << arr5 << endl;//结果为十六进制
	cout << "数组arr5的首地址为：" << (int)arr5 << endl;//结果为十进制
	cout << "数组arr5中第一个元素的地址为：" << (int)&arr5[0] << endl;//"0"代表第一个元素
	//数组名是常量，不可以进行赋值操作

	//练习1：五只小猪称体重
	/*在一个数组中记录了五只小猪的体重，如：int arr[5]={1,2,3,4,5};
	  找出并打印最重的小猪体重*/
	  //思路：访问数组中的每个元素，如果这个元素比max大，则更新max
	int arr6[5] = { 100,200,300,400,500 };
	int max = 0;
	for (int i = 0; i < 5; i++)
	{
		if (arr6[i] > max)
		{
			max = arr6[i];
		}

	}
	cout << "最重的小猪体重为：" << max << endl;

	//练习2：数组元素逆置
	/*请声明一个5个元素的数组，并将元素逆置
	  如：原数组元素为：{1,2,3,4,5},逆置后输出的结果为{5,4,3,2,1}*/
	int arr7[5] = { 100,200,300,400,500 };//1.创建数组
	cout << "数组逆置前：" << endl;
	for (int j = 0; j < 5; j++)
	{
		cout << arr7[j] << " ";
	}
	int start = 0;//起始下标
	int end = sizeof(arr7) / sizeof(arr7[0]) - 1;//结束下标
	//错：          (arr7[5]) 
	//错：                                   + 1
	while (start < end)
	{
		int temp = arr7[start];//实现元素互换
		arr7[start] = arr7[end];
		arr7[end] = temp;

		start++;//更新下标
		end--;
	}
	cout << " " << endl;
	cout << "数组逆置后：" << endl;
	for (int j = 0; j < 5; j++)
	{
		cout << arr7[j] << " ";
	}
	cout << endl;
	//使用vector:
	/*
	int m;
	cout << "请输入要排序的数字的个数：" << endl;
	cin >> m;

	vector<int>arr(m);
	cout << "请输入要排序的数字的个数：" << endl;
	for (int i = 0; i < m; i++)
	{
		cin >> arr[i];
	}

	int begin = 0;
	int end = m - 1;
	while (begin < end)
	{
		int temp = arr[begin];
		arr[begin] = arr[end];
		arr[end] = temp;
		begin++;
		end--;
	}

	for (int i = 0; i < m; i++)
	{
		cout << arr[i] << "  ";
	}
	*/

	/*5.2.3 冒泡排序
	* 作用：最常用的排序算法，对数组内元素按升序进行排列
			1.比较相邻的元素，如果第一个比第二个大，就交换它们
			2.对每一对相邻元素做同样的工作，执行完毕后，找到第一个最大值
			3.重复以上步骤，每次比较次数-1，直到不需要比较
	* 注意：1.排序总轮数=元素个数-1
			2.每轮对比次数=元素个数-排序轮数-1*/
			// 利用冒泡排序实现升序排列  
	int arr8[9] = { 5,4,9,8,3,6,2,1,7 };
	int ysgs = sizeof(arr8) / sizeof(arr8[0]);//ysgs:元素个数
	cout << "排序前：" << endl;
	for (int k = 0; k < ysgs; k++)
	{
		cout << arr8[k] << " ";
	}
	cout << endl;

	//进行冒泡排序
	for (int k = 0; k < ysgs - 1; k++)//排序总轮数=元素个数-1; 外层循环的作用是控制排序的“轮数”，即比较和交换的次数。每一轮之后，至少会有一个元素被放到它最终的位置，因此需要进行 9-1 = 8 轮排序。
	{
		for (int l = 0; l < ysgs - k - 1; l++)//每轮对比次数=元素个数-当前轮数-1; 内层循环的作用是对数组中的元素进行两两比较。注意到每进行一轮排序，数组的最后 k 个元素就已经排好了位置，因此内层循环只需要比较前面 9 - k - 1 个元素。这样可以避免对已经排好序的元素再次进行比较，提高效率。
		{
			if (arr8[l] > arr8[l + 1])//如果第一个数字比第二个数字大，交换两数字的位置
			{
				int temp2 = arr8[l];
				arr8[l] = arr8[l + 1];
				arr8[l + 1] = temp2;
			}
		}
	}




	cout << "排序后：" << endl;
	for (int k = 0; k < 9; k++)
	{
		cout << arr8[k] << " ";
	}
	cout << endl;

	//使用vector
	int m;
	cout << "请输入要排序的数字的个数:" << endl;
	cin >> m;

	vector<int>arr9(m);
	cout << "请输入数字：" << endl;
	for (int i = 0; i < m; i++)
	{
		cin >> arr9[i];
	}

	for (int i = 0; i < m - 1; i++)
	{
		for (int j = 0; j < m - i - 1; j++)
		{
			if (arr9[j] < arr9[j + 1])
			{
				int temp = arr9[j + 1];
				arr9[j + 1] = arr9[j];
				arr9[j] = temp;
			}
		}
	}

	for (int i = 0; i < m; i++)
	{
		cout << arr9[i] << "  ";
	}





	//vector 是 C++ 标准库中的一个动态数组容器，可以存储任意类型的数据，并能够自动调整其大小。
	//与传统的数组不同，vector 会根据需要自动扩展或收缩，适应数据的变化。
	//添加#include<vector>
	/*
1. 基本用法
声明一个 vector：
#include <iostream>
#include <vector>
using namespace std;

int main() {
	// 创建一个存储整数的空 vector
	vector<int> vec;

	// 使用初始化列表创建 vector
	vector<int> vec2 = {1, 2, 3, 4, 5};

	return 0;
}

2. 常用操作
1) 插入元素
使用 push_back() 向 vector 末尾添加元素。
vec.push_back(10);  // 在 vec 末尾添加 10
vec.push_back(20);  // 在 vec 末尾添加 20
2) 访问元素
使用 [] 或 .at() 来访问元素。
[] 不做越界检查，at() 会检查越界并抛出异常。
cout << vec[0] << endl;  // 访问第一个元素
cout << vec.at(1) << endl;  // 访问第二个元素
3) 获取大小
使用 .size() 获取 vector 中元素的数量。
cout << "vector 的大小: " << vec.size() << endl;
4) 删除元素
使用 pop_back() 删除末尾的元素。
使用 erase() 删除指定位置的元素。
vec.pop_back();  // 删除末尾的元素

// 删除指定位置的元素
vec.erase(vec.begin() + 1);  // 删除第二个元素
5) 清空 vector
使用 clear() 清空 vector 中的所有元素。
vec.clear();  // 删除所有元素，size() 变为 0
6) 检查是否为空
使用 .empty() 来检查 vector 是否为空。
if (vec.empty())
{
	cout << "vector 是空的" << endl;
}

3. 遍历 vector
有多种方法可以遍历 vector 中的元素。

1) 使用 for 循环
for (int i = 0; i < vec.size(); i++)
{
	cout << vec[i] << " ";
}
2) 使用范围 for 循环
for (int value : vec)
{
	cout << value << " ";
}
3) 使用迭代器
for (auto it = vec.begin(); it != vec.end(); ++it)
{
	cout << *it << " ";
}
4. 其他常用函数
1) 初始化容量
使用 reserve() 来提前分配内存，避免频繁的重新分配内存。
vec.reserve(100);  // 为 vector 分配足够的空间容纳 100 个元素
2) 调整大小
使用 resize() 来调整 vector 的大小。
vec.resize(10);  // 调整 vec 的大小为 10
3) 访问第一个和最后一个元素
使用 front() 获取第一个元素，back() 获取最后一个元素。
cout << "第一个元素: " << vec.front() << endl;
cout << "最后一个元素: " << vec.back() << endl;*/













	return 0;
}