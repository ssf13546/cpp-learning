#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	//5.3 二维数组
	/*5.3.1 二维数组的定义方式
	*   1.数据类型 数组名 [行数] [列数]；
	*** 2.数据类型 数组名 [行数] [列数] = {{数据1,数据2},{数据3,数据4}};
	*   3.数据类型 数组名 [行数] [列数] = {数据1,数据2,数据3,数据4};
	*   4.数据类型 数组名 [ ] [列数] = {数据1,数据2,数据3,数据4};
	建议使用2*/
	
	//1.数据类型 数组名[行数][列数]；
	int arr[2][3];
	arr[0][0] = 1;//[0][0]是第一行第一列！！！
	arr[0][1] = 2;
	arr[0][2] = 3;
	arr[1][0] = 4;
	arr[1][1] = 5;
	arr[1][2] = 6;
	
	//使用嵌套循环打印二维数组
	for (int i = 0; i < 2; i++)//外层循环打印行数
	{
		for (int j = 0; j < 3; j++)//内层循环打印列数
		{
			cout << arr[i][j] <<" ";
		}
		cout << endl;
	}

	//2.数据类型 数组名[行数][列数] = { {数据1,数据2},{数据3,数据4} };
	int arr2[2][3] =
	{
		{2,3,4},
		{5,6,7}
	};
	for (int i = 0; i < 2; i++)//外层循环打印行数
	{
		for (int j = 0; j < 3; j++)//内层循环打印列数
		{
			cout << arr2[i][j] <<" ";
		}
		cout << endl;
	}

	//3.数据类型 数组名[行数][列数] = { 数据1,数据2,数据3,数据4 };
	int arr3[2][3] = { 3,4,5,6,7,8 };
	for (int i = 0; i < 2; i++)//外层循环打印行数
	{
		for (int j = 0; j < 3; j++)//内层循环打印列数
		{
			cout << arr3[i][j] << " ";
		}
		cout << endl;
	}

	//4.数据类型 数组名[][列数] = { 数据1,数据2,数据3,数据4 };
	int arr4[][3] = { 4,5,6,7,8,9 };//错误：int arr4[2][] = { 4,5,6,7,8,9 };
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << arr4[i][j] << " ";
		}
		cout << endl;
	}

	//使用vector定义二维数组：
	// 定义一个 3x4 的二维 vector 数组
	int m, n;
	cout << "所要输入的二维数组的行和列分别为：" << endl;
	cin >> m >> n;

	vector<vector<int>>arr(m, vector<int>(n));

	cout << "请输入二维数组：";
	for (int i = 0; i < m; i++)//输入二维数组
	{
		for (int j = 0; j < n; j++)
		{
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < m; i++)//输出二维数组
	{
		for (int j = 0; j < n; j++)
		{
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}



	/*5.3.2 二维数组组名
	* 1.查看二维数组所占的内存空间
	* 2.获取二维数组的首地址*/
	int arr5[2][3] =
	{
		{2,3,4},
		{5,6,7}
	};
	for (int i = 0; i < 2; i++)//外层循环打印行数
	{
		for (int j = 0; j < 3; j++)//内层循环打印列数
		{
			cout << arr5[i][j] << " ";
		}
		cout << endl;
	}

	//1.查看二维数组所占的内存空间
	cout << "二维数组所占的内存空间为：" << sizeof(arr5) << endl;
	cout << "二维数组第一行占用的内存为：" << sizeof(arr5[0]) << endl;
	cout << "二维数组第一个元素所占用的内存为：" << sizeof(arr5[0][0]) << endl;
	
	cout << "二维数组的行数为：" << sizeof(arr5) / sizeof(arr5[0]) << endl;
	cout << "二维数组的列数为：" << sizeof(arr5[0]) / sizeof(arr5[0][0]) << endl;
	//2.获取二维数组的首地址
	cout << "二维数组的首地址为" << (int)arr5 << endl;

	//5.2.3 二维数组应用案例
	/*考试成绩统计
	* 输出三名同学的总成绩
	              语文  数学   英语
	  张三		  100   90     50
	  李四		  60    70     80 
	  王五		  82    56     65*/
	int scores[3][3] =
	{
		{100,90,50},
		{60,70,80},
		{82,56,65}
	};
	string names[3] = { "张三","李四","王五" };//string需添加头文件#include<string>

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << scores[i][j] << " ";
		}
		cout << endl;
	}
	
	for (int i = 0; i < 3; i++)
	{
		int sum = 0;//统计分数总和的变量
		for (int j = 0; j < 3; j++)
		{
			sum += scores[i][j];
			//cout << scores[i][j] << " ";
		}
		cout << names[i] << "的总分为：" << sum << endl;
	}

	system("pause");
	return 0;
}