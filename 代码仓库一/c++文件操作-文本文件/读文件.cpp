/*
1.2读文件

读文件与写文件步骤相似,但是读取方式相对于比较多

读文件步骤如下:

1.包含头文件
   #include <fstream>

2. 创建流对象
   ifstream ifs;

3.打开文件并判断文件是否打开成功
   ifs.open("文件路径”,打开方式);

4. 读数据
   四种方式读取

5.关闭文件

ifs.close();
*/

#include<iostream>
#include<fstream>
using namespace std;

void test01()
{
	//1.包含头文件  #include <fstream>

	//2. 创建流对象
	ifstream ifs;

	3.打开文件并判断文件是否打开成功
		ifs.open("文件路径”,打开方式);

			4. 读数据
			四种方式读取

			5.关闭文件

			ifs.close();
}