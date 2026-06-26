/*给定一个表示 大整数 的整数数组 digits，其中 digits[i] 是整数的第 i 位数字。
这些数字按从左到右，从最高位到最低位排列。这个大整数不包含任何前导 0。
将大整数加 1，并返回结果的数字数组。

示例 1：
输入：digits = [1,2,3]
输出：[1,2,4]
解释：输入数组表示数字 123。
加 1 后得到 123 + 1 = 124。
因此，结果应该是 [1,2,4]。

示例 2：
输入：digits = [4,3,2,1]
输出：[4,3,2,2]
解释：输入数组表示数字 4321。
加 1 后得到 4321 + 1 = 4322。
因此，结果应该是 [4,3,2,2]。

示例 3：
输入：digits = [9]
输出：[1,0]
解释：输入数组表示数字 9。
加 1 得到了 9 + 1 = 10。
因此，结果应该是 [1,0]。
 
提示：
1 <= digits.length <= 100
0 <= digits[i] <= 9
digits 不包含任何前导 0。*/


#include<iostream>
#include<vector>
#include<sstream>
using namespace std;

class Solution 
{
public:
    vector<int> plusOne1(vector<int>& digits) 
    {
        int n = digits.size();
        for (int i = n - 1; i >= 0; i--)
        {
            if (digits[i] < 9)
            {
                digits[i]++;
                return digits;
            }
            else
            {
                digits[i] = 0;
            }
        }
        if (digits[0] == 10||digits[0]==0)
        {
            digits[0] = 0;
            digits.insert(digits.begin(), 1);
        }
        return digits;
    }

    /*方法二：找出最长的后缀 9
        思路
        当我们对数组 digits 加一时，我们只需要关注 digits 的末尾出现了多少个 9 即可。我们可以考虑如下的三种情况：
        如果 digits 的末尾没有 9，例如 [1,2,3]，那么我们直接将末尾的数加一，得到 [1,2,4] 并返回；
        如果 digits 的末尾有若干个 9，例如 [1,2,3,9,9]，那么我们只需要找出从末尾开始的第一个不为 9 的元素，即 3，将该元素加一，得到 [1,2,4,9,9]。随后将末尾的 9 全部置零，得到 [1,2,4,0,0] 并返回。
        如果 digits 的所有元素都是 9，例如 [9,9,9,9,9]，那么答案为 [1,0,0,0,0,0]。我们只需要构造一个长度比 digits 多 1 的新数组，将首元素置为 1，其余元素置为 0 即可。*/
    vector<int> plusOne2(vector<int>& digits)
    {
        int n = digits.size();
        if (digits[n-1] < 9)
        {
            digits[n-1]++;
            return digits;
        }
        else
        {
            int i = n - 1;
            while (digits[i] == 9&&i>=0)
            {
                i--;
            }
            if (i == -1)// 全是9的情况：扩容并在开头加1，其余位置为0
            {
                vector<int>res(n + 1, 0);
                res[0] = 1;
                return res;
            }
            else
            {
                // 非全9的情况：i位置加1，后面全置0
                digits[i]++;
                for (int j = n - 1; j > i; j--)
                {
                    digits[j] = 0;
                }
                return digits;
            }
            
        }
    }
 };

int main()
{
    vector<int>a;
    
    string line;

    getline(cin, line);//读取一整行输入

    //将字符串按空格分割为整数
    istringstream iss(line);
    int num;
    while (iss >> num)
    {
        a.push_back(num);
    }

    Solution p;
    p.plusOne2(a);
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
}