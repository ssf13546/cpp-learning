/*
给定一个非空的字符串 s ，检查是否可以通过由它的一个子串重复多次构成。

示例 1:
输入: s = "abab"
输出: true
解释: 可由子串 "ab" 重复两次构成。

示例 2:
输入: s = "aba"
输出: false

示例 3:
输入: s = "abcabcabcabc"
输出: true
解释: 可由子串 "abc" 重复四次构成。 (或子串 "abcabc" 重复两次构成。)

提示：
1 <= s.length <= 104
s 由小写英文字母组成
*/

#include<iostream>
#include<string>
using namespace std;

class Solution1 
{
public:
    /*方法一：枚举
如果一个长度为 n 的字符串 s 可以由它的一个长度为 n ′的子串 s ′重复多次构成，那么：
n 一定是 n ′的倍数；s′一定是 s 的前缀；对于任意的 i∈[n ′ ,n)，有 s[i]=s[i−n ′]。
也就是说，s 中长度为 n ′的前缀就是 s ′，并且在这之后的每一个位置上的字符 s[i]，
都需要与它之前的第 n ′个字符 s[i−n ′] 相同。
因此，我们可以从小到大枚举 n ′，并对字符串 s 进行遍历，进行上述的判断。注意到一个小优化是，
因为子串至少需要重复一次，所以 n ′不会大于 n 的一半，我们只需要在 [1, 2n] 的范围内枚举 n ′即可。*/
    bool repeatedSubstringPattern1(string s) 
    {
        int n = s.size();
        for (int i = 1; i*2<=n; i++)//遍历可能的子串长度
        {
            if (n % i == 0)//判断字符串长度是否能被子串长度i整除
            {
                bool match = true;
                for (int j = i; j < n; j++)//检查子串重复性
                {                          //j从i开始（即从第二个可能的子串开始），遍历到字符串末尾
                                           //目的是检查每个位置的字符是否与前一个子串的对应位置相同
                    if (s[j] != s[j - i])//核心判断：当前位置j的字符是否与j-i位置的字符相同
                    {
                        match = false;
                        break;
                    }
                }
                cout << endl;
                if (match)
                {
                    return true;
                }
            }
        }
        return false;
    }
    /*复杂度分析:时间复杂度：O(n^2)，其中 n 是字符串 s 的长度。枚举 i 的时间复杂度为 O(n)，遍历 s 的时间复杂度为 O(n)，相乘即为总时间复杂度。
                 空间复杂度：O(1)*/

    bool repeatedSubstringPattern2(string s)
    {
        return (s + s).find(s, 1) != s.size();
    }
    /*
    * 可以拆分为三个步骤：
      将字符串 s 与自身拼接，得到新字符串 s + s（例如 s = "abab" 时，s + s = "abababab"）。
      在拼接后的字符串中，从索引 1 开始查找原字符串 s（即 (s + s).find(s, 1)）。
      判断查找结果是否不等于 s 的长度：如果不等于，则返回 true（说明 s 由重复子串构成）；否则返回 false。
    * 假设 s 是由某个子串 t 重复 k 次构成的（k ≥ 2），即 s = t + t + ... + t（共 k 个 t）。此时：
      拼接后的字符串 s + s 等价于 t 重复 2k 次（即 t + t + ... + t，共 2k 个 t）。
      在 s + s 中，原字符串 s 会在小于 s 长度的位置再次出现。*/
};



int main()
{
    string a;
    cin >> a;
    Solution1 m;
    cout << m.repeatedSubstringPattern1(a);
    cout << m.repeatedSubstringPattern2(a);

}

