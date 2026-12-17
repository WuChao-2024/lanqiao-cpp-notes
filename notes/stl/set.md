# set 集合容器

## 创建 set 集合对象

```cpp
#include <set>
set<int> s;
```

## 元素的插入

```cpp
s.insert(8);  // 第一次插入 8，可以插入
s.insert(1);
s.insert(12);
s.insert(6);
s.insert(8);  // 第二次插入 8，重复元素，不会插入
```

## 元素的中序遍历

```cpp
// 中序遍历集合中的元素
set<int>::iterator it;  // 定义前向迭代器
for (it = s.begin(); it != s.end(); it++) {
    cout << *it << " ";
}  // -> 1 6 8 12
```

## 元素的反向遍历

```cpp
// 反向遍历集合中的元素
set<int>::reverse_iterator rit;  // 定义反向迭代器
for (rit = s.rbegin(); rit != s.rend(); rit++) {
    cout << *rit << " ";
}  // -> 12 8 6 1
```

## 元素的删除

```cpp
s.erase(2);  // 2 不存在于 set，没有影响 -> 1 6 8 12
s.erase(8);  // -> 1 6 12
s.clear();
cout << s.size() << endl;  // -> 0
```

## 元素的检索

```cpp
set<int>::iterator it;
if (it = s.find(6), it != s.end())
    cout << *it << endl;
else
    cout << "Not Found" << endl;
// -> 6
if (it = s.find(20), it != s.end())
    cout << *it << endl;
else
    cout << "Not Found" << endl;
// -> Not Found
```

## 自定义比较函数

重载 `()` 操作符

```cpp
#include <iostream>
#include <set>
using namespace std;

struct myComp {
    bool operator()(const int &a, const int &b) const {
        return a > b;  // 从大到小排序
    }
};

int main() {
    set<int, myComp> s;
    s.insert(8);
    s.insert(1);
    s.insert(12);
    s.insert(6);
    s.insert(8);
    set<int, myComp>::iterator it;  // 定义一个前向迭代器
    for (it = s.begin(); it != s.end(); it++)
        cout << *it << " ";
    cout << endl;
    // -> 12 8 6 1
    return 0;
}
```

元素是结构体时，比较函数可以写在结构体内

```cpp
#include <iostream>
#include <set>
#include <string>
using namespace std;

struct Info {
    string name;
    float score;
    bool operator<(const Info &a) const {
        return score > a.score;  // 按分数从高到低
    }
};

int main() {
    set<Info> s;  // 定义 Info 类型的 set
    // 插入 3 个元素
    Info info;
    info.name = "Jack";
    info.score = 80.5;
    s.insert(info);
    info.name = "Tomi";
    info.score = 20.5;
    s.insert(info);
    info.name = "Nacy";
    info.score = 60.5;
    s.insert(info);

    set<Info>::iterator it;  // 定义前向迭代器
    for (it = s.begin(); it != s.end(); it++) {
        cout << (*it).name << " : " << (*it).score << endl;
    }
    // Jack : 80.5
    // Nacy : 60.5
    // Tomi : 20.5
    return 0;
}
```

> 整理注：原代码中结构体定义后缺少分号、结构体名 `info` / `Info` 混用、`court` 为 `cout` 的笔误，均已修正；`myComp` 里两个分支返回值相同，已合并。
>
> 特别注意：比较函数的 `operator()` 必须写成 **const** 成员函数（`bool operator()(...) const`）。原笔记漏掉了 `const`，在 Dev-C++（GCC）下恰好能编译通过，但换成 Clang 就会报错——标准库在 `count()`、`find()` 这类 const 成员函数里也会调用比较器。
