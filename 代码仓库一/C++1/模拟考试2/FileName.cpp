/*找到矩阵中第一个素数
题目 | #803

题目描述
矩阵是线性代数里最基本的概念，它由m行n列个数字组成。现有一个m行n列的矩阵（其中m和n均为不大于10的正整数），要求把矩阵中所有的元素进行从小到大排序，
即第一行为最小的n个数，且从小到大排序。最后先行后列遍历数组，找到第一个素数的位置（第几行第几列），并输出。

输入
首先输入两个整数m、n，它们之间用空格分开，分别表示矩阵的行数和列数； 接下来输入一个m行n列的矩阵；

输出
第一个素数的行和列（行列从1开始），用空格分开（默认所有输入必须存在素数）。

样例输入
3 4
3 4 1 5
2 6 7 10
9 8 6 3
样例输出
1 2*/

/*解题思路
1.读取输入数据：
先读取矩阵的行数 m 和列数 n，然后读取矩阵中的所有元素。

2.排列矩阵元素：
将矩阵中的所有元素提取出来放入一个一维数组中，排序这个一维数组，然后将排序后的结果重新填充回矩阵。

3.判断素数：
素数是大于1的自然数，除了1和它本身，不能被其他数字整除。我们需要一个函数来判断给定的数字是否为素数。

4.查找第一个素数：
遍历排序后的矩阵，找到第一个素数的位置。

5.输出结果：
输出第一个素数的位置，行列从1开始。*/

#include<iostream>
#include<vector>
#include<algorithm>//113 sort 是 C++ 标准库 <algorithm> 中的排序函数，用于将容器中的元素按照升序排序。
using namespace std;

//3.判断是否是素数
//素数是大于1的自然数，除了1和它本身，不能被其他数字整除。我们需要一个函数来判断给定的数字是否为素数。
bool isPrime(int num)//isPrime即为素数判定函数
{
	if (num <= 1)return false;
	for (int i = 2; i * i <= num; ++i)
	{
		if(num%i==0)
		{
			return false;
		}
	}
	return true;
}
/*优化：偶数的优化：如果 num > 2 并且是偶数，那么它一定不是素数，因为除了 2 以外，所有偶数都不是素数。
        因此，在判断之前，可以先判断 num == 2 或 num % 2 != 0，这样可以减少一些不必要的计算。
bool isPrime(int num)
{
	if (num <= 1)return false;
	if (num == 2)return true;
	if (num % 2 == 0)return false;
	for (int i = 3; i * i <= num; i += 2)
	{
		if (num % i == 0)return false;
	}
	return true;
}*/

int main()
{

	
//1.读取输入数据：
//先读取矩阵的行数 m 和列数 n
int m = 0;
int n = 0;
cout << "请输入矩阵的行数和列数" << endl;
cin >> m >> n;
cout << m << " " << n << endl;
//然后读取矩阵中的所有元素
vector<vector<int>>matrix(m, vector<int>(n));
/*matrix 是一个二维 vector，其大小为 m x n，其中 m 是矩阵的行数，n 是矩阵的列数。
vector<int>(n) 表示每一行的大小是 n，因此整个 matrix 结构可以容纳 m 行，每行有 n 个整数。
这行代码使用了 构造函数 来初始化 matrix，它会创建一个具有 m 行、每行大小为 n 的二维矩阵，
并将每个元素默认初始化为 0（这是因为 vector<int> 默认元素是 0）。*/
vector<int>elements;//用于存放矩阵中的所有元素
/*elements 是一个一维 vector<int>，用来存储矩阵中的所有元素。
这个 vector<int> 会在接下来的循环中填充，最终它将包含矩阵 matrix 中的所有元素，按行优先顺序存储。*/
for (int i = 0; i < m; ++i)
{
	for (int j = 0; i < n; ++j)
	{
		cin >> matrix[i][j];
		elements.push_back(matrix[i][j]);
	}
}
/*这个嵌套的 for 循环是用来读取并处理矩阵的每个元素的：

外层循环：
for (int i = 0; i < m; ++i)：i 从 0 遍历到 m-1，表示矩阵的每一行。

内层循环：
for (int j = 0; j < n; ++j)：j 从 0 遍历到 n-1，表示当前行中的每一列。

读取和存储元素：
cin >> matrix[i][j]：从标准输入读取一个整数，并将它存储到 matrix[i][j] 中。
elements.push_back(matrix[i][j])：将刚刚读取到的元素 matrix[i][j] 追加到 elements 这个一维 vector 中。*/

//2.排列矩阵元素：
//将矩阵中的所有元素提取出来放入一个一维数组中，排序这个一维数组，然后将排序后的结果重新填充回矩阵。
sort(elements.begin(), elements.end());//头文件#include<algorithm>
/*sort 是 C++ 标准库 <algorithm> 中的排序函数，用于将容器中的元素按照升序排序。
elements.begin() 和 elements.end() 分别表示容器 elements 的开始和结束迭代器。sort 函数会使用这些迭代器来标识排序的范围。
排序会原地修改 elements 容器，使其按升序排列（默认是从小到大）。
例如，如果 elements 最初是 {5, 2, 8, 1, 6}，调用 sort 后，elements 会变成 {1, 2, 5, 6, 8}。*/
int index = 0;
for (int i = 0; i < m; ++i)
{
	for (int j = 0; j < n; ++j)
	{
		matrix[i][j] = elements[index++];
	}
}
/*index 是一个索引，用于追踪 elements 中当前要填充到矩阵 matrix 中的元素位置。
这个部分通过两层 for 循环，将排序后的元素逐个填充回矩阵 matrix 中，按照行优先的顺序。
具体来说：
外层循环 for (int i = 0; i < m; ++i) 遍历矩阵的行（i 从 0 到 m-1）。
内层循环 for (int j = 0; j < n; ++j) 遍历每一行的列（j 从 0 到 n-1）。
在每次内层循环中，matrix[i][j] = elements[index++] 表示将 elements 中的当前元素 elements[index] 赋值给矩阵 matrix[i][j]，
然后 index++ 使索引加一，以便下一次从 elements 中取出下一个元素。*/
/*总结：
这段代码实现了以下两个功能：
排序矩阵元素：通过将矩阵中的元素存储到一维 vector 中，利用 sort 对其进行排序。
重填矩阵：将排序后的元素按行优先的顺序重新填充回原矩阵。
它的时间复杂度是 O(m * n log(m * n))，主要由排序操作决定，而空间复杂度是 O(m * n)，因为需要额外存储排序的元素。*/

//4.查找第一个素数：
//遍历排序后的矩阵，找到第一个素数的位置。
for (int i = 0; i < m; ++i)
{
	for (int j = 0; j < n; ++j)
	{
		if (isPrime(matrix[i][j]))/*(matrix[i][j]) 调用了一个判断素数的函数（isPrime）。如果 matrix[i][j] 是素数该函数返回 true，
			                        否则返回 false。
                                    如果 matrix[i][j] 是素数，进入 if 语句块，并执行接下来的操作。*/
		{
			//5.输出结果：
            //输出第一个素数的位置，行列从1开始。
			cout << i + 1 << " " << j + 1 << endl;/*由于题目要求行列从 1 开始输出，而 C++ 中的数组索引从 0 开始，因此需要输出 i + 1 和 j + 1。
                                                    这行代码输出第一个素数的位置，格式是：“行号 列号”，即第一个素数在矩阵中的位置。*/
			return 0;//终止程序，程序在找到第一个素数后立即停止执行
		}
	}
}
/*双重循环遍历矩阵元素：
for (int i = 0; i < m; ++i)：这个外层循环遍历矩阵的每一行。i 代表矩阵的行索引，i 从 0 开始，到 m-1。
for (int j = 0; j < n; ++j)：这个内层循环遍历矩阵的每一列。j 代表矩阵的列索引，j 从 0 开始，到 n-1。
这两个循环确保了每个矩阵中的元素都会被遍历一次。*/
return 0;
}

























