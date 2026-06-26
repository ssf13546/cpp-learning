/*给定一个数组 nums，编写一个函数将所有 0 移动到数组的末尾，
同时保持非零元素的相对顺序。
请注意 ，必须在不复制数组的情况下原地对数组进行操作。

示例 1:
输入: nums = [0,1,0,3,12]
输出: [1,3,12,0,0]

示例 2:
输入: nums = [0]
输出: [0]
 
提示:
1 <= nums.length <= 104
-231 <= nums[i] <= 231 - 1*/

#include<iostream>
#include<vector>
#include<string>
#include<sstream>//用于字符串分割
using namespace std;

//错误：
        //int m = nums.size();
        //1、错误使用范围 for 循环的变量（核心问题）
        //for (int num : nums)// // num是数组中的元素值，而非索引        
        //{
        //    if (nums[num]==0)  // 用元素值作为索引访问数组，逻辑错误
        //    {
        // 2. 迭代器失效问题
        // //     vector::erase()会使被删除元素及其之后的迭代器失效，而范围 for 循环的底层实现依赖于迭代器。当在循环中调用erase()后，循环使用的迭代器可能已经失效，导致后续循环行为不可预测（可能跳过元素、重复访问或崩溃）。
        //        nums.erase(nums.begin() + num);
        //        nums.push_back(0);
        //    }
        //}


class Solution 
{
public:
    void moveZeroes(vector<int>& nums) 
    {   
        /*正确实现思路
          实现 "移动零" 的高效方法是双指针法：用一个指针记录非零元素的位置，将所有非零元素移到前面，最后在剩余位置补 0（时间复杂度 O (n)，空间复杂度 O (1)）。*/
        int n = nums.size();
        int _0address = 0;//记录非零元素应该放的位置

        //第一步：将所有非零元素移到前面
        for (int i = 0; i < n; i++)
        {
            if (nums[i] != 0)
            {
                nums[_0address++] = nums[i];
            }
        }

        //第二步：剩余位置补零
        while (_0address < n)
        {
            nums[_0address++] = 0;
        }
    }
};

int main()
{
    vector<int>nums;
    string line;

    cout << "请输入一行整数（空格分开）：";
    getline(cin, line);//读取一整行输入

    //将字符串按空格分割为整数
    istringstream iss(line);//用字符串创建输入流
    int num;
    while (iss >> num)//从字符串流中读取整数
    {
        nums.push_back(num);
    }

    Solution a;
    a.moveZeroes(nums);

    cout << "新数列：" << endl;
    for (int x : nums)
    {
        cout << x << " ";
    }
}

