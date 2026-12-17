# string 基本字符系列容器

## 创建 string 对象

```cpp
#include <string>
string s;  // 创建 string 对象
```

## 给 string 对象赋值

```cpp
#include <cstdio>
#include <iostream>
#include <string>
string s;
// 直接给字符串对象赋值
s = "Hello, C++STL. ";
cout << s << endl;
// 把字符指针赋给字符串对象
char ss[5000];
scanf("%s", ss);
s = ss;
cout << s << endl;
```

## 从 string 对象尾部添加字符和字符串

```cpp
#include <string>
string s;
// 使用 "+" 操作符
s += 's';
s += "chool";
// 使用 append() 方法
s.append("s");
s.append("chool");
```

## 给 string 对象插入字符

```cpp
#include <string>
string s;
s = "0123456";
string::iterator it;
it = s.begin();
// it+2 指向第三个字符 '2'，insert 在其前空位插入字符（只能插入单个字符）
s.insert(it + 2, 'p');  // -> 01p23456
```

## 访问 string 对象的元素

```cpp
#include <string>
string s;
s = "0123456";
cout << s[0];  // -> 0（此处是一个字符）
```

## 删除 string 对象的元素

```cpp
#include <string>
string s;
s = "0123456";
string::iterator it = s.begin();
s.erase(it + 3);  // -> "012456"
it = s.begin();   // erase 之后迭代器可能失效，需重新获取
s.erase(it + 1, it + 4);  // -> "056"（左闭右开）
```

## 返回 string 对象的长度

```cpp
#include <string>
string s;
s = "0123456";
cout << s.length() << endl;  // -> 7
s = "";                      // 清空字符串
cout << s.length() << endl;  // -> 0
cout << s.empty() << endl;   // -> 1
```

## 替换 string 对象的字符

```cpp
#include <string>
string s;
s = "abc123456";
// 从第 3 个开始，将连续的 3 个字符替换为 "good"
// 即将 "abc" 替换为 "good"
s.replace(3, 3, "good");  // -> "abcgood456"
```

## 替换 string 对象的元素

```cpp
#include <iostream>
#include <string>
string s("I love compile program with VSC.");
cout << s.replace(s.find("e"), 1, "#") << endl;
// "I lov# compile program with VSC."
cout << s.replace(s.begin(), s.begin() + 6, "**") << endl;
// "** compile program with VSC."
//（替换的是下标 0~5 的 "I lov#"，上一步换进去的 # 也在这个范围内）
```

```cpp
#include <iostream>
#include <string>
string s("I love compile program with VSC.");
string sub_s("12345");
cout << s.replace(7, 7, sub_s, sub_s.find("2"), 3) << endl;
// 源串指定位置上的子串（pos 开始 len 长度）
// 替换为 str 的指定子串（给定起始位置和长度）
// "I love 234 program with VSC."
```

## 搜索 string 对象的元素或子串

```cpp
#include <iostream>
#include <string>
string s;
s = "cat dog cat";
cout << s.find('c') << endl;      // -> 0
cout << s.find("c") << endl;      // -> 0
cout << s.find("cat") << endl;    // -> 0
cout << s.find("dog") << endl;    // -> 4
cout << s.find("dcg") << endl;    // -> 18446744073709551615，即 string::npos（(string::size_type)-1）
cout << s.find("cat", 3) << endl; // -> 8（从下标 3 开始找）
cout << s.find("cat", 8) << endl; // -> 8
```

## 截取 string 对象

```cpp
#include <iostream>
#include <string>
// 注意第二个参数为截取长度，而不是终止位置
string s = "ABCD";
cout << s.substr(2) << endl;   // -> CD
cout << s.substr(0, 2) << endl; // -> AB
cout << s.substr(1, 2) << endl; // -> BC
```

## string 对象的比较

```cpp
#include <iostream>
#include <string>
string s = "cat dog cat";
cout << s.compare("cat") << endl;         // 正数：s 大于 "cat"
cout << s.compare("cat dog cat") << endl; // -> 0（相等时返回 0）
cout << s.compare("dog") << endl;         // 负数：s 小于 "dog"
```

> 整理注：`compare` 的返回值只有**正负号**有意义（小于 / 等于 / 大于），具体数值因标准库实现而异，不要和某个固定的数字比较。原笔记写的具体数值不正确，已改为描述正负。

## 用 reverse 反向排序 string 对象

```cpp
#include <algorithm>
#include <string>
string s = "helloWorld!";
reverse(s.begin(), s.end());  // -> "!dlroWolleh"
```

## string 对象作为 vector 元素

```cpp
#include <iostream>
#include <string>
#include <vector>
vector<string> v;
v.push_back("Jack");
v.push_back("Mike");
v.push_back("Alice");
cout << v[0] << endl;           // -> Jack
cout << v[1] << endl;           // -> Mike
cout << v[2] << endl;           // -> Alice
cout << v[0][0] << endl;        // -> J
cout << v[1][0] << endl;        // -> M
cout << v[2].length() << endl;  // -> 5
```

## string 对象与字符数组互操作：sscanf 函数

```cpp
#include <cstdio>
#include <iostream>
#include <string>
char s[20];
int a;
double b;
string target = "hello 1314 0.520";
sscanf(target.c_str(), "%s %d %lf", s, &a, &b);  // sscanf() 是 C 语言的函数
cout << s << endl;  // -> hello
cout << a << endl;  // -> 1314
cout << b << endl;  // -> 0.52
```

## string 对象与数值相互转换

流方法：

```cpp
// 流方法
#include <sstream>
#include <string>
string convertToString(double x) {  // 数字 -> 字符串
    ostringstream o;
    if (o << x)
        return o.str();  // 将流变为 string
    return "conversion error";
}
double convertFromString(const string &s) {  // 字符串 -> 数字
    istringstream i(s);  // 将 string 变为流
    double x;
    if (i >> x)
        return x;
    return 0.0;
}
```

C 方法：

```cpp
// C 方法
#include <cstdio>
#include <string>
char b[10];
int number = 1317;
string s = "1314";
// 数字 -> 字符串
// 按照 "%d" 的格式把后面的 number 打印到前面的字符数组 b 内
sprintf(b, "%d", number);
// 字符串 -> 数字
// 按照 "%d" 的格式把 s.c_str() 读入到 number 内
sscanf(s.c_str(), "%d", &number);
```

> 整理注：原笔记的 `convertFromString` 返回了未定义的变量 `x`，函数体已补全；`scanf("%s", &ss)` 的取地址符是多余的，已去掉；`s.appednd` 为 `append` 的笔误，已修正。
