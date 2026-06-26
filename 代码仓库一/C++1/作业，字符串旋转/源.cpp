#include <iostream>
#include <string>
using namespace std;

// 左旋转操作
string leftRotate(const string& s, int n)
{
    int len = s.length();
    n = n % len;  // 如果旋转位数大于字符串长度，取余
    return s.substr(n) + s.substr(0, n);  // 左旋转：将字符串前n个字符移动到尾部
}

// 右旋转操作
string rightRotate(const string& s, int n) {
    int len = s.length();
    n = n % len;  // 如果旋转位数大于字符串长度，取余
    return s.substr(len - n) + s.substr(0, len - n);  // 右旋转：将字符串后n个字符移动到头部
}

// 输出奇数位置字符
string getOddPositionChars(const string& s) {
    string result = "";
    for (int i = 0; i < s.length(); i++) {
        if (i % 2 == 0) {  // 索引为0, 2, 4...即为奇数位置字符
            result += s[i];
        }
    }
    return result;
}
/*题目描述
定义字符串的旋转操作为：

左旋转 L : 把字符串前面的若干个字符移动到字符串的尾部，如把字符串abcdef左旋转2位得到字符串cdefab。

右旋转 R : 把字符串后面的若干个字符移动到字符串的头部，如把字符串abcdef右旋转2位得到字符串efabcd

输入格式
第一行一个整数N(1 <= N <= 20)表示有N组测试数据。

接下来的N行，每行有一个字符串S(长度1 < S <= 15); 操作M; 旋转的位数n(0 <= n <= 20)。当操作M为L时，
代表将字符串左旋转n 位，M为R时，代表将字符串右旋转n位，M为除了R和L的其它无效操作时，按要求输出。

	输出格式
	相应操作（包括无效操作）之后的字符串，按照顺序输出奇数位置的字符。

	样例
	输入样例

	2
	abcdef L 2
	abcdef R 2
	输出样例

	cea
	eac
	提示
	字符串由大小写字母组成，无空格及标点符号。 如果移动的位数大于字符的长度，移动一圈后还要继续移动。*/

int main()
{


   
        int N;
        cin >> N;  // 读入测试数据组数

        for (int i = 0; i < N; i++) {
            string s, M;
            int n;
            cin >> s >> M >> n;  // 读入字符串、操作类型和旋转位数

            string result;
            if (M == "L") {
                result = leftRotate(s, n);  // 左旋转
            }
            else if (M == "R") {
                result = rightRotate(s, n);  // 右旋转
            }
            else {
                result = s;  // 无效操作，保持原字符串
            }

            // 输出旋转后的字符串中的奇数位置字符
            cout << getOddPositionChars(result) << endl;
        }
















	return 0;
}