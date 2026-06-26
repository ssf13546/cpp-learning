/*5.添加联系人
* 步骤：5.1设计联系人结构体
        5.2设计通讯录结构体
        5.3main函数中创建通讯录
        5.4封装添加联系人函数
        5.5测试添加联系人功能*/

/*5.1设计联系人结构体
信息包括：姓名，性别，年龄，联系电话，家庭住址*/

#include<iostream>
#include<string>
#define MAX 1000//宏常量

using namespace std;

//5.1 设计联系人结构体
struct Person
{
    string m_Name;
    int m_Sex;
    int m_Age;
    string m_Phone;
    string m_Addr;
};

//5.2 设计通讯录结构体
struct Addressbooks
{
    //通讯录中保存的联系人数组
    struct Person personArray[MAX];

    //通讯录中当前记录联系人个数
    int m_Size ;
};

//5.4 添加联系人函数
void addPerson(Addressbooks* abs)
{
    //判断通讯录是否已满，如果满了就不再添加
    if (abs->m_Size == MAX)
    {
        cout << "通讯录已满，无法添加！" << endl;
        return;
    }
    else//添加具体信息
    {
        //姓名
        string name;
        cout << "请输入姓名：" << endl;
        cin >> name;
        abs->personArray[abs->m_Size].m_Name = name;

        //性别
        cout << "请输入性别：" << endl;
        cout << "1--男 2--女" << endl;
        int sex = 0;
        while (true)//如果输入有误，重新输入
        {
            cin >> sex;
            if (sex == 1 || sex == 2)
            {
                abs->personArray[abs->m_Size].m_Sex = sex;
                break;
            }
            cout << "输入有误，请重新输入！" << endl;
        }

        //年龄
        cout << "请输入年龄：" << endl;
        int age = 0;
        while (true)
        {
            cin >> age;
            if ((0 < +age) || (age < +150))
            {
                abs->personArray[abs->m_Size].m_Age = age;
                break;
            }
            cout << "输入有误，请重新输入！" << endl;
        }
        
        //电话
        cout << "请输入电话：" << endl;
        string phone;
        cin >> phone;
        abs->personArray[abs->m_Size].m_Phone = phone;

        //住址
        cout << "请输入地址：" << endl;
        string address;
        cin >> address;
        abs->personArray[abs->m_Size].m_Addr = address;

       //更新通讯录人数
        abs->m_Size++;
        cout << "添加成功" << endl;

        system("pause");//请按任意键继续
        system("cls");//清屏操作
    }
}











//菜单界面
void showMenu()
{
    cout << "**********************" << endl;
    cout << "*****1.添加联系人*****" << endl;
    cout << "*****2.显示联系人*****" << endl;
    cout << "*****3.删除联系人*****" << endl;
    cout << "*****4.查找联系人*****" << endl;
    cout << "*****5.修改联系人*****" << endl;
    cout << "*****6.清空联系人*****" << endl;
    cout << "*****7.退出通讯录*****" << endl;
    cout << "**********************" << endl;

}

int main()
{
    //5.3 main函数中创建通讯录结构体变量
    Addressbooks abs;
    //初始化通讯录中当前人员个数
    abs.m_Size = 0;


    int select = 0;//创建用户选择输入的变量

    while (true)//循环程序
    {
        //菜单调用
        showMenu();

        cin >> select;

        switch (select)
        {
        case 1://1.添加联系人
            addPerson(&abs);//地址传递可以修饰实参
            break;
        case 2://2.显示联系人
            break;
        case 3://3.删除联系人
            break;
        case 4://4.查找联系人
            break;
        case 5://5.修改联系人
            break;
        case 6://6.清空联系人
            break;
        case 0://7.退出通讯录
            cout << "欢迎下次使用" << endl;
            system("pause");//按任意键才会继续
            return 0;//退出函数
            break;
        }
    }




    system("pause");
    return 0;
}