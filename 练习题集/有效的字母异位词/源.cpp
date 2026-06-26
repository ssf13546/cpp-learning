/*有效的字母异位词
给定两个字符串 s 和 t ，编写一个函数来判断 t 是否是 s 的 字母异位词。

示例 1:
输入: s = "anagram", t = "nagaram"
输出: true

示例 2:
输入: s = "rat", t = "car"
输出: false


提示:
1 <= s.length, t.length <= 5 * 104
s 和 t 仅包含小写字母

进阶: 如果输入字符串包含 unicode 字符怎么办？你能否调整你的解法来应对这种情况？
*/
#include<iostream>
#include<algorithm>
using namespace std;

class Solution 
{
public:
    bool isAnagram1(string s, string t) //排序比对法1（简单直观）
    {
        int p = s.length();
        int q = t.length();
        if (p != q)return 0;
        //对两字符串进行排序
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        return s == t;
    }
    /*1. 时间复杂度：O (n log n)
         长度判断：O (1)
         排序操作：C++ 标准库的sort函数采用快速排序的优化版本（通常是 introsort），时间复杂度为 O (n log n)，对两个字符串排序的总耗时为 O (n log n) + O (n log n) = O (n log n)
         字符串比对：遍历两个排序后的字符串，最坏情况耗时 O (n)
         整体时间复杂度：O (1) + O (n log n) + O (n) = O (n log n)（取最高阶项）
      2. 空间复杂度：O (log n) 或 O (n)
         取决于排序算法的实现：
         快速排序的递归实现需要 O (log n) 的栈空间（递归调用栈）
         某些情况下（如使用归并排序）可能需要 O (n) 的额外空间存储临时数据
         字符串本身的存储空间不计入算法额外空间（属于输入数据），因此排序比对法的空间复杂度为 O (log n) 或 O (n)
    */

    bool isAnagram2(string s, string t)//哈希计数法（效率更高）
        //利用数组（模拟哈希表）统计每个字符出现的次数，先统计第一个字符串的字符频率，再用第二个字符串抵消，最终数组全为零则为字母异位词（仅适用于小写字母）
    {
        if (s.size() != t.size())return false;
        int count[26] = { 0 };//初始化26个小写字母的计数数组
        for (char c : s)//统计s中字符的出现次数//char c：声明一个字符变量c，用于存储每次循环从字符串中取出的字符
        {                                      //:  范围运算符，表示 "在... 范围内"
                                               //s：要遍历的字符串对象
                                               //整体含义：遍历字符串s中的每一个字符，每次循环将当前字符赋值给变量c
            count[c - 'a']++;                  //count[]：之前定义的长度为 26 的计数数组，对应 26 个小写字母
        }                                      //整体含义：将当前字符c对应的数组位置的计数加 1
        for (char c : t)//用t抵消计数，出现负数直接返回false
        {
            if (--count[c - 'a'] < 0)return false;
        }
        return true;//所有计数为零则符合条件
    }
    /*算法特点
            时间复杂度：O (n)，其中 n 是字符串的长度，只需两次遍历
            空间复杂度：O (1)，因为使用的是固定大小的 26 个元素的数组
            优点：效率高，避免了使用哈希表的额外开销
            限制：仅适用于只包含小写字母的字符串
    */
};

int main()
{
    string a, b;
    cin >> a >> b;
    Solution m;
    if (m.isAnagram1(a, b)&&m.isAnagram2(a,b))
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }
}