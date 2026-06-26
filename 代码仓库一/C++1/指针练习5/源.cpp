/*题目描述
编写一个 C++ 程序，使用指针来统计一个字符串中单词的数量。这里的单词是指由连续的字母组成的序列，单词之间用空格分隔。程序需要读取一个字符串，然后使用指针遍历该字符串，统计其中单词的数量并输出。

输入格式
输入一个长度不超过 1000 的字符串，字符串可能包含字母、空格和其他字符。

输出格式
输出字符串中单词的数量。

样例输入
Hello world! How are you?
样例输出
5*/
/*注意：
* 正确的逻辑是，在遍历字符串时，检测每个空格并根据空格的数量计算单词的数量。
特别是，我们应该确保多余的空格不会被重复计数。
*/
#include<iostream>
using namespace std;

int main()
{
	char str[1001];//数组的长度 1001 是为了留出一个位置给字符串的结束符 \0
	cin.getline(str, 1001);
	int m = 0;

	bool inword = false;
	

  //for (char* p = str; p < str + 1001; p++)错误
	for(char* p=str;*p!='\0';p++)
	{
			/*while (*p == ' ')
			{
				m++;
			}错误 应该确保多余的空格不会被重复计数*/
		if (*p != ' ' && !inword)
		{
			inword = true;
			m++;
		}
		else if(*p == ' ')
		{
			inword = false;
		}	    
	}
	cout << m << endl;
	
	return 0;
}


