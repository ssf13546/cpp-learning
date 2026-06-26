/*指针练习（九）
题目 | #866

通过键盘输入一串小写字母(a到z)组成的字符串。请编写一个字符串压缩程序(函数实现)，将字符串中连续出席的重复字母(不超过9个)进行压缩，并输出压缩后的字符串。

压缩规则：

1、仅压缩连续重复出现的字符。比如字符串"abcbc"由于无连续重复字符，压缩后的字符串还是"abcbc"。

2、压缩字段的格式为"字符重复的次数+字符"。例如：字符串"xxxyyyyyyz"压缩后就成为"3x6yz"。

实现字符串压缩功能，将以下程序片段填充完整：

int main()
{
char a[1000];//原始字符串
cin>>a;
int len;//字符串长度
char b[1000];//压缩后的字符串
stringZip(a,len,b);
cout<<b<<endl;
return 0;
}
void stringZip(const char *pInputStr, int lInputLen, char *pOutputStr){
       //函数实现
}
输入
一个字符串（不超过1000个字符）

输出
压缩后的字符串

样例输入
cccddecc
样例输出
3c2de2c*/

#include<iostream>
#include<cstring>//它提供了处理 C 风格字符串的函数，比如 strlen 用于获取字符串的长度。
using namespace std;

void stringZip(const char* pInputStr, int lInputLen, char* pOutputStr) 
/* const char *pInputStr：输入的字符串，pInputStr 是一个指向字符数组（C 风格字符串）的指针。
int lInputLen：输入字符串的长度，用来告诉函数遍历的终点。
char *pOutputStr：输出字符串，用于存储压缩后的结果。*/
{
    int i = 0, j = 0;//i用于遍历字符串，j用于构建输出字符串

    while (i < lInputLen)//遍历字符串
    {
        char currentChar = pInputStr[i];//获取当前字符
        int count = 1;//初始化一个变量count，用于记录当前字符currentChar连续出现的次数，默认为1（因为当前字符串至少出现一次）

        //计算连续重复字符的个数
        //这个 while 循环用于检查接下来的字符是否与当前字符相同。如果是相同的，count 就会增加，并且 i 会向后移动，直到遇到不同的字符或者字符串结束。
        while (i + 1 < lInputLen && pInputStr[i + 1] == currentChar)
        {
            count++;//每次找到一个与 currentChar 相同的字符时，count 增加 1。
            i++;//每次检查完一个字符，i 会自增 1，继续检查下一个字符。
        }

        //如果重复字符的个数大于1，添加“次数+字符”到输出字符串
        if (count > 1)//判断当前字符是否连续出现超过 1 次。
        {
            pOutputStr[j++] = '0' + count;//转换数字为字符
            //将 count 转换为字符并存入输出字符串。这里 count 是一个整数，'0' + count 可以将其转换为相应的字符（例如，count = 3 时，'0' + 3 就是字符 '3'）。
            pOutputStr[j++] = currentChar;
            //将 currentChar 添加到输出字符串中，然后 j++ 继续向后移动。
        }
        else//如果没有重复字符，则直接添加字符到输出字符串
        {
            pOutputStr[j++] = currentChar;
        }
        i++;//继续处理下一个字符
    }
    pOutputStr[j] = '\0';//确保字符串以'\0'结尾
}


int main()
{
    char a[1000];//原始字符串
    cin >> a;
    int len = strlen(a);//字符串长度
    char b[1000];//压缩后的字符串
    stringZip(a, len, b);
    cout << b << endl;
  
    return 0;
}