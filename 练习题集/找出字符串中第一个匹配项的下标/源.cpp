/*
给你两个字符串 haystack 和 needle ，请你在 haystack 字符串中找出 needle 字符串的第一个匹配项的下标（下标从 0 开始）。如果 needle 不是 haystack 的一部分，则返回  -1 。

示例 1：
输入：haystack = "sadbutsad", needle = "sad"
输出：0
解释："sad" 在下标 0 和 6 处匹配。
第一个匹配项的下标是 0 ，所以返回 0 。

示例 2：
输入：haystack = "leetcode", needle = "leeto"
输出：-1
解释："leeto" 没有在 "leetcode" 中出现，所以返回 -1 。


提示：
1 <= haystack.length, needle.length <= 104
haystack 和 needle 仅由小写英文字符组成
*/
#include<iostream>
using namespace std;

class Solution 
{
public:
    int strStr(string haystack, string needle) 
    {
        size_t pos = haystack.find(needle);
        if (pos == string::npos)
        {
            return -1;
        }
        else
        {
            return pos;
        }
    }
};
//5.字符串查找
//向后查找
//find(str, pos) ：从 pos 位置开始查找子串 str，返回第一次出现的位置（未找到返回 string::npos ）
//向前查找
//rfind(str, pos) ：从 pos 位置向前查找子串 str，返回最后一次出现的位置
//pos：起始查找位置（可选，默认从字符串末尾开始） 
/*
// 从默认位置（字符串末尾）向前查找
    size_t pos1 = s.rfind(sub);//size_t：是 C++ 标准库定义的无符号整数类型（通常等同于 unsigned int 或 unsigned long），用于表示内存大小或索引，这里用来存储查找结果的位置（索引值）。
    if (pos1 != string::npos) 
    {
        cout << "最后一次出现位置：" << pos1 << endl; // 输出：13
    }
*/

int main()
{
    string a, b;
    cin >> a >> b;
    Solution m;
    cout<<m.strStr(a, b)<<endl;
}