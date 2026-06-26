/*常用函数
1. 内存操作函数
1>memset(void *ptr, int value, size_t num): 设置内存块中的每个字节为指定的值。
memset 是一个 C/C++ 标准库函数，用于将一块内存区域的内容设置为指定的值。它的定义在 <string.h> 头文件中。

函数原型为：
void *memset(void *ptr, int value, size_t num);
ptr：指向要设置的内存块的指针。
value：设置的值，通常是一个 int 类型，但会被转换为无符号字符类型（unsigned char）进行存储。
num：要设置的字节数。
memset 函数会将从 ptr 开始的 num 个字节的内存设置为 value 所表示的值。

示例：
#include <stdio.h>
#include <string.h>

int main()
{
    char str[10] = "Hello";
    memset(str, 'x', 5);  // 将前5个字节设置为 'x'
    printf("str = %s\n", str);  // 输出: xxxxx
    return 0;
}
在这个例子中，memset 将 str 数组的前 5 个字节设置为字符 'x'，即数组内容变为 "xxxxx"。

用途：
初始化内存：通常用来将一块内存设置为某个默认值，常见的如将数组清零等。
清空或填充数据：例如，将一个结构体的内存全部设置为 0 或其他特定值。
memset 是一个非常高效的函数，通常在处理大数据量的初始化时使用。



2>memcpy(void *dest, const void *src, size_t num): 将源内存块的内容复制到目标内存块。
3>memmove(void *dest, const void *src, size_t num): 将源内存块的内容复制到目标内存块，处理内存重叠的情况。
4>malloc(size_t size): 动态分配内存。
5>free(void *ptr): 释放动态分配的内存。
6>calloc(size_t count, size_t size): 分配并初始化为零的动态内存。
7>realloc(void *ptr, size_t size): 重新分配动态内存的大小。




2. 字符串操作函数
1>strlen(const char *str): 计算字符串的长度。
2>strcmp(const char *str1, const char *str2): 比较两个字符串，返回值小于、等于或大于0，表示不同、相等或 str1 大于 str2。
3>strcpy(char *dest, const char *src): 将源字符串复制到目标字符串。
  eg: strcpy(addr,add);//赋初值，为什么不是addr=add? strcpy(addr, add)：这是一个函数调用，用于将字符串 add 的内容复制到 addr 中。addr 和 add 都是指针，strcpy 会把 add 指向的字符串内容逐个字符复制到 addr 所指向的内存位置。这是字符串处理的一种常用方式，适用于字符串的内容复制。
                                                addr = add;：这是指针赋值操作，它将 addr 指向 add 的地址（即，addr 被赋值为 add 的地址）。这并不会复制字符串的内容，而只是让 addr 指向 add 所指向的内存位置。这样做的结果是，addr 和 add 都指向同一内存地址，而并没有改变 addr 中的内容。



4>strcat(char *dest, const char *src): 将源字符串连接到目标字符串的末尾。
5>strchr(const char *str, int c): 查找字符串中第一次出现指定字符的位置。
6>strstr(const char *haystack, const char *needle): 查找字符串中第一次出现子字符串的位置。




3. 输入输出函数
printf(const char *format, ...): 格式化输出数据到标准输出。
scanf(const char *format, ...): 从标准输入读取格式化的数据。
cin: 用于从标准输入读取数据（C++ 中的输入流）。
cout: 用于向标准输出打印数据（C++ 中的输出流）。
getline(cin, str): 从输入流中读取一行字符串。
cerr: 输出错误信息到标准错误流。




4. 数学函数
abs(int n): 计算整数的绝对值。
fabs(double n): 计算浮动点数的绝对值。
pow(double base, double exponent): 计算 base 的 exponent 次幂。
sqrt(double x): 计算平方根。
round(double x): 四舍五入为最接近的整数。
floor(double x): 向下取整。
ceil(double x): 向上取整。





5. 容器操作（STL）
std::vector: 动态数组，提供快速访问和修改元素的能力。

push_back(): 向 vector 添加元素。
size(): 返回 vector 中元素的数量。
at(): 访问指定位置的元素。
std::list: 双向链表，支持在两端高效插入删除。

push_back() 和 push_front(): 向 list 的尾部和头部添加元素。
std::map: 键值对集合，按键排序。

insert(): 向 map 插入元素。
find(): 查找 map 中某个键对应的值。
std::set: 存储唯一的元素，自动排序。

insert(): 向 set 添加元素。
find(): 查找 set 中是否存在某个元素。
std::queue: 队列，先进先出（FIFO）。

push(): 向队列添加元素。
pop(): 从队列中移除元素。
std::stack: 栈，先进后出（LIFO）。

push(): 向栈中压入元素。
pop(): 从栈中弹出元素。





6. 算法函数
std::sort(begin, end): 对容器中的元素进行排序。
std::find(begin, end, value): 查找容器中是否包含某个元素。
std::reverse(begin, end): 反转容器中的元素。
std::max(a, b): 返回两个值中的较大者。
std::min(a, b): 返回两个值中的较小者。
std::accumulate(begin, end, init): 计算容器中元素的总和。






7. 时间和日期函数
time_t time(time_t *t): 获取当前时间。
clock_t clock(): 获取程序开始运行以来的时间。
difftime(time_t time1, time_t time2): 计算两个时间点之间的差值。
struct tm *localtime(const time_t *time): 将 time_t 类型时间转为本地时间结构体。






8. 文件操作函数
fopen(const char *filename, const char *mode): 打开文件。
fclose(FILE *stream): 关闭文件。
fread(void *ptr, size_t size, size_t count, FILE *stream): 从文件读取数据。
fwrite(const void *ptr, size_t size, size_t count, FILE *stream): 将数据写入文件。
fseek(FILE *stream, long offset, int origin): 设置文件指针的位置。
ftell(FILE *stream): 获取当前文件指针的位置。






9. 异常处理函数
try { ... } catch (...) { ... }: C++ 的异常处理机制，捕获并处理异常。
*/