/*反菱形输出（10月24日）
题目 | #682

题目描述
请实现具有以下功能的程序：程序接收用户输入的行数n，输出具有n行的反菱形。其中n为奇数，程序不对n是否为奇数进行检查。

输入格式
奇数n，4＜n＜14。

输出格式
反菱形。

样例
输入样例

7
输出样例

******* 0=0
***-*** 1=1
**---** 2=n/2-1
*-----* 3=n/2 
**---** 4=n/2+1
***-*** 5=n-2
******* 6=n-1 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 输出上半部分
    for (int i = 0; i < n / 2 ; i++) 
    {
        if (i == 0)//第一行
        {
            for (int j = 0; j < n; j++)
            {
                cout << "*";
            }
            cout << endl;
        }
        else
        {
            //输出右星号
            for (int j = 0; j <  ; j++)
            {
                cout << "*";
            }

            // 输出空格
            for (int j = 0; j <2*i-1 ; j++) {
                cout << " ";
            }

            // 输出左星号
            for (int j = 0; j < i / 2 - 1; j++) 
            {
                cout << "*";
            }
            cout << endl;
        } 
    }


    // 输出下半部分
    

    return 0;
}



