/*不重复字串长度
题目 | #676

题目描述
给定一个字符串，请找出其中不含有重复字符的最长子串的长度

输入格式
一个字符串

输出格式
不含有重复字符的最长子串的长度

样例
输入样例

abcabcbb
输出样例

3
提示
以(a)bcabcbb开始的不含重复字符的子串为(abc)abcbb

同理，以a(b)cabcbb开始的子串为a(bca)bcbb

同理，以ab?abcbb开始的子串为ab(cab)cbb

同理，以abc(a)bcbb开始的子串为abc(abc)bb

同理，以abca(b)cbb开始的子串为abca(bc)bb

同理，以abcab?bb开始的子串为abcab?bb

同理，以abcabc(b)b开始的子串为abcabc(b)b

同理，以abcabcb(b)开始的子串为abcabcb(b)

依次递增地枚举子串的起始位置，那么子串的结束位置将不小于上一次枚举时结束的位置。
假设我们选择字符串中的第k个字符作 为起始位置，并且得到了不包含重复字符的最长子串的结束位置为k,
那么当我们选择第k+1个字符作为起始位置时，首先从 k+1到rk的字符显然是不重复的。*/

/*滑动窗口思想：
滑动窗口的基本思路是使用两个指针来表示一个窗口，两个指针分别指向字符串的起始和结束位置。通过不断扩展窗口的右边界，同时保持窗口内的字符不重复，当出现重复字符时，移动左边界以保持窗口内的字符唯一性。

算法步骤：
1.初始化两个指针 left 和 right，它们分别表示窗口的左边界和右边界，初始时都指向字符串的开头。
2.使用一个哈希集合 set 来存储窗口内的字符，这样我们可以快速判断当前窗口是否有重复字符。
3.通过扩展 right 指针来增加窗口的大小：
  如果 right 指向的字符不在 set 中，则将其添加到 set 中，并更新最大长度。
  如果 right 指向的字符已经在 set 中，则移动 left 指针，使得窗口内不包含重复字符，即从 left 向右移动，直到删除重复字符为止。
4.每次更新窗口大小时，检查当前窗口的长度，并更新最大长度。*/

/*滑动窗口的工作原理：
right指针：遍历整个字符串，表示当前窗口的右边界。
left指针：当窗口内的字符有重复时，移动左指针收缩窗口，直到去掉重复字符。
unordered_set：用来存储当前窗口内的字符，便于快速判断某个字符是否已经存在。*/

#include<iostream>
#include<unordered_set>//它是一个无序的哈希集合，用于高效存储字符集合。
#include<algorithm>//引入了C++标准库中的算法头文件。这里用于函数max。

using namespace std;

//定义主函数
int LenthOfLongestSubstring(string s)
//这是主函数，它接收一个字符串s作为输入，并返回一个整数值，表示字符串中不含重复字符的最长子串的长度
{
	unordered_set<char>charSet;//用于存储当前窗口内的字符
	int left = 0;//左指针
	int maxLength = 0;//最长子串的长度
	//int left=0;：定义了一个left指针，表示滑动窗口的左边界，初值值为0。left指针向右移动时，相当于缩小窗口

	//滑动窗口遍历字符串
	for (int right = 0; right < s.size(); ++right)//s.size()：返回字符串的长度
	{
		//检查字符是否重复
		while (charSet.find(s[right]) != charSet.end())//移动左指针，直到移除重复字符
		{
			charSet.erase(s[left]);
			left++;
		}
		//while (charSet.find(s[right]) != charSet.end())：如果当前字符 s[right] 在 charSet 中已经存在，说明窗口中有重复字符，此时我们需要缩小窗口，直到移除重复字符。
		//charSet.erase(s[left]);：如果发现重复字符，说明我们需要将窗口左边的的字符s[right]移除，并且将left向右移动，直到窗口内不再有重复字符
		//left++：移动left指针，使窗口的左边界右移一位，确保移除重复字符
		 
		//将当前字符加入集合,拓展了右边界
		charSet.insert(s[right]);
		//更新最大长度
		maxLength = max(maxLength, right - left + 1);
		//right - left + 1：这是当前窗口的长度
		//maxLength：之前记录的最大长度
	

	}
	return maxLength;//循环结束后，maxLength记录了字符串中最长无重复字符子串的长度，最终返回这个值

}

int main()
{
	string s;
	cin >> s;
	cout << LenthOfLongestSubstring(s) << endl;

	return 0;
}