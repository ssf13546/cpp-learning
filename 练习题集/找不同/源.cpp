/*
给定两个字符串 s 和 t ，它们只包含小写字母。

字符串 t 由字符串 s 随机重排，然后在随机位置添加一个字母。

请找出在 t 中被添加的字母。



示例 1：

输入：s = "abcd", t = "abcde"
输出："e"
解释：'e' 是那个被添加的字母。
示例 2：

输入：s = "", t = "y"
输出："y"


提示：

0 <= s.length <= 1000
t.length == s.length + 1
s 和 t 只包含小写字母
*/

#include<iostream>
using namespace std;

class Solution 
{
public:
    char findTheDifference(string s, string t) 
    {
        /*int i = 0;
        while (s[i] == t[i])
        {
            i++;
        }
        return t[i];*/
                     //你提供的代码存在逻辑问题，因为当字符串 t 是字符串 s 随机重排后添加一个字符形成时，两个字符串的字符顺序可能完全不同，简单比较对应位置的字符是不正确的。
                     //正确的解法可以通过计算字符的 ASCII 码之和来实现，t 的 ASCII 码总和减去 s 的 ASCII 码总和，得到的就是被添加字符的 ASCII 码。
        int Sum = 0;
        for (char c : t)Sum += c;//第一个循环for(char c : t)遍历字符串 t 中的每个字符，将每个字符的 ASCII 码值累加到sum中。
        for (char c : s)Sum -= c;
        return(char)Sum;
    }
};


int main()
{
    string s, t;
    cin >> s >> t;
    Solution a;
    cout << a.findTheDifference(s, t) << endl;
}