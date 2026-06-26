#include<iostream>
#include<vector>//它能够动态调整大小，方便储存矩阵中的元素
using namespace std;

/*矩阵运算
题目 | #730

题目描述
现给出一个m行n列的矩阵（m和n均不大于10），其中每个元素均为30以内的正整数，
要求按照蛇形和回转两种方式将矩阵的元素进行输出，两种方式如下。 假设矩阵为

1 2 3 4
5 6 7 8
9 10 11 12
那么，它的 蛇形输出为从左上角元素开始横向探索，
第一行正序，第二行返回来倒序，第三行再正序，以此类推：

1 2 3 4 8 7 6 5 9 10 11 12
它的回转输出为从左上角元素开始，向右探索，到尽头以后向下，
到尽头以后向左，到尽头以后再向上，以此类推：

1 2 3 4 8 12 11 10 9 5 6 7 8
输入
第一行是两个数m和n，分别代表矩阵的行数和列数。 第二行开始输入对应矩阵。

输出
第一行输出蛇形输出。 第二行输出回转输出。 相邻的两个整数之间用一个空格分开，行尾无空格。

样例输入
5 6
4 8 9 4 5 6
1 2 5 6 8 5
2 9 8 7 5 4
2 3 5 7 8 9
9 8 6 2 7 8
样例输出
4 8 9 4 5 6 5 8 6 5 2 1 2 9 8 7 5 4 9 8 7 5 3 2 9 8 6 2 7 8
4 8 9 4 5 6 5 4 9 8 7 2 6 8 9 2 2 1 2 5 6 8 5 8 7 5 3 9 8 7*/

/*步骤：
输入矩阵：首先输入矩阵的大小（m 行 n 列），然后输入矩阵的内容。
蛇形输出：按照题目要求，第一行正序输出，第二行倒序输出，第三行正序输出，以此类推。
回转输出：从左上角开始，沿着矩阵边界向右、向下、向左、向上依次输出，形成回转路径。*/

//蛇形输出
void shexing(const vector<vector<int>>& matrix, int m, int n)
/*matrix: 这是一个二维的 vector，类型是 vector<vector<int>>，它表示一个大小为 m x n 的矩阵。
m: 矩阵的行数。n: 矩阵的列数。
const 关键字表示我们不会修改传入的矩阵。
该函数没有返回值，因此函数的返回类型是 void。*/
{
	for (int i = 0; i < m; i++)//外层循环遍历矩阵的每一行，i 表示行号
	{
		if (i % 2 == 0)//如果 i 是偶数行（即第一行、第三行、第五行等），则进行正序输出
		{
			for (int j = 0; j < n; j++)//内层循环遍历当前行的所有列，j 表示列号
			{
				cout << matrix[i][j];//输出矩阵元素 matrix[i][j]
				if (i != m - 1 || j != n - 1)//如果不是最后一个元素，则输出一个空格来分隔
					cout << " ";             //||且
			}
		}
		else//如果 i 是奇数行（即第二行、第四行、第六行等），则进行倒序输出
		{
			for (int j = n - 1; j >= 0; j--)//用--j也可
			{
				cout << matrix[i][j]<<" ";
				if (i != m - 1 || j != 0)//去掉这一行也可
					cout << " ";
			}
		}
	}
	cout << endl;
}

//回转输出
/*top：当前可访问区域的上边界。
bottom：当前可访问区域的下边界。
left：当前可访问区域的左边界。
right：当前可访问区域的右边界。*/
void huizhuan(const vector<vector<int>>& matrix, int m, int n)
{
	int top = 0, bottom = m - 1, left = 0, right = n - 1;
	vector<int>result;//使用一个 vector<int> 容器 result 存储输出的结果

	while (top <= bottom && left <= right)//while 循环继续运行，直到遍历完矩阵的所有元素，即当 top 大于 bottom 或 left 大于 right 时停止。
	{
		//从左到右输出
		// 从当前的上边界 top 向右遍历一行，输出并将元素添加到 result 中。输出完这一行后，增加 top，即将上边界下移一行。
		for (int i = left; i <= right; i++)result.push_back(matrix[top][i]); //push_back 是 C++ vector 类中的方法，用于将一个元素添加到 vector 的末尾。在这里，它将 matrix[top][i] 中的元素依次添加到 result 向量中。
		top++;//这意味着每次执行完一次行遍历（即完成了一行的元素添加），top 就向下移动，指向下一行。如果你正在进行螺旋顺序遍历矩阵，那么 top++ 表示已处理过当前的最上面一行，接下来要处理下方的行。

		//从上到下输出
		for (int i = top; i <= bottom; i++)result.push_back(matrix[i][right]);
		right--;

		//从右到左输出
		if (top <= bottom)
		{
			for (int i = right; i >= left; i--)result.push_back(matrix[bottom][i]);
			bottom--;
		}

		//从下到上输出
		if (left <= right)
		{
			for (int i = bottom; i >= top; i--)result.push_back(matrix[i][left]);
			left++;
		}
	}
	//输出结果
	for (int i = 0; i < result.size(); i++)
	{
		cout << result[i];
		if (i != result.size() - 1)cout << " ";
	}
	cout << endl;
}

int main()
{
	int m, n;
	cin >> m >> n;

	//输入矩阵
	vector<vector<int>>matrix(m, vector<int>(n));//vector<vector<int>> 是一个“向量的向量”，即一个二维数组。每个元素是一个 vector<int>，也就是一维数组。
	for (int i = 0; i < m; i++)                  //这样，通过嵌套的 vector，你可以构造一个二维结构。
	{
		for (int j = 0; j < n; j++)
		{
			cin >> matrix[i][j];
		}
	}

	//输出蛇形输出
	shexing(matrix, m, n);

	//输出回转输出
	huizhuan(matrix, m, n);

	return 0;
}