# map 映照容器

## map 对象的创建

```cpp
#include <map>
#include <string>
map<string, float> m;
```

## 元素的插入

```cpp
m["Jack"] = 98.5;
m["Bomi"] = 96.0;
m["Kate"] = 97.5;
```

## 元素的中序遍历

```cpp
map<string, float>::iterator it;
for (it = m.begin(); it != m.end(); it++) {
    cout << (*it).first << ": ";
    cout << (*it).second << ", ";
}
cout << endl;
// -> Bomi: 96, Jack: 98.5, Kate: 97.5,
```

## 元素的反向遍历

```cpp
map<int, char> m;
m[25] = 'm';
m[28] = 'k';
m[10] = 'x';
m[30] = 'a';
map<int, char>::reverse_iterator rit;
for (rit = m.rbegin(); rit != m.rend(); rit++) {
    cout << (*rit).first << ": ";
    cout << (*rit).second << ", ";
}
cout << endl;
// -> 30: a, 28: k, 25: m, 10: x,
```

## 元素的搜索

```cpp
// m -> 10: x, 25: m, 28: k, 30: a,
map<int, char>::iterator it;
it = m.find(28);  // (*it).first -> 28
                  // (*it).second -> 'k'
it = m.find(31);  // it == m.end()
```

> 整理注：用 `m[key]` 查找时要小心——**键不存在时 `m[key]` 会插入一个值初始化的元素并返回它**。判断键是否存在应该用 `m.find(key) != m.end()` 或（C++20 起）`m.contains(key)`。

## 自定义比较函数

重载 `()` 操作符

```cpp
#include <iostream>
#include <map>
using namespace std;

struct myComp {
    bool operator()(const int &a, const int &b) const {
        return a > b;  // key 从大到小
    }
};

int main() {
    map<int, char, myComp> m;
    m[25] = 'm';
    m[28] = 'k';
    m[10] = 'x';
    m[30] = 'a';
    map<int, char, myComp>::iterator it;
    for (it = m.begin(); it != m.end(); it++) {
        cout << (*it).first << ": ";
        cout << (*it).second << ", ";
    }
    cout << endl;
    // -> 30: a, 28: k, 25: m, 10: x,
    return 0;
}
```

元素是结构体时，比较函数可以写在结构体内

```cpp
#include <iostream>
#include <map>
#include <string>
using namespace std;

struct Info {
    string name;
    float score;
    bool operator<(const Info &a) const {
        return a.score < score;  // 按分数从高到低
    }
};
int main() {
    map<Info, int> m;
    // 插入
    Info info;
    info.name = "Jack";
    info.score = 60;
    m[info] = 25;
    info.name = "Bomi";
    info.score = 80;
    m[info] = 10;
    info.name = "Peti";
    info.score = 66.5;
    m[info] = 30;
    // 前向遍历
    map<Info, int>::iterator it;
    for (it = m.begin(); it != m.end(); it++) {
        cout << (*it).second << " : ";
        cout << ((*it).first).name << " ";
        cout << ((*it).first).score << endl;
    }
    // 10 : Bomi 80
    // 30 : Peti 66.5
    // 25 : Jack 60
    return 0;
}
```

> 整理注：原代码中 `#incldue`、结构体名 `info` / `Info` 混用、结构体定义后缺少分号等笔误均已修正；`myComp` 里两个分支返回值相同，已合并；比较器的 `operator()` 原来没有 `const`，在 GCC 下能通过但换成 Clang 会报错，已补上（原因见 [set](set.md)）；“自定义比较函数”一节原来只有声明，这里补成了一个可以运行的完整程序。
