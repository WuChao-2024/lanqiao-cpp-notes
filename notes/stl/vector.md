# vector 向量容器

## 创建 vector 对象

```cpp
#include <vector>
vector<int> v1;             // 定义一个存储 int 类型元素的容器
vector<double> v2(10);      // 长度 10，每个元素初始化为 0.0
vector<double> v3(10, 8.6); // 长度 10，每个元素初始化为 8.6
```

## 尾部添加元素

```cpp
#include <vector>
vector<int> v;
int value = 5;
v.push_back(value); // 将 value 从尾部添加到 v 容器
```

## 下标方式访问元素

```cpp
#include <vector>
vector<int> v(3);
v[0] = 1;     // 使用下标的方式进行赋值
cout << v[0]; // 使用下标的方式进行访问
```

## 使用迭代器访问元素

```cpp
#include <vector>
vector<int> v(3);
vector<int>::iterator it;  // 定义一个 int 类型向量的迭代器
for (it = v.begin(); it != v.end(); it++)
    cin >> *it;            // 使用迭代器的方式进行赋值
for (it = v.begin(); it != v.end(); it++)
    cout << *it << " ";    // 使用迭代器的方式进行访问
```

## 元素的插入

```cpp
#include <vector>
vector<int> v(3);
v[0] = 2;
v[1] = 7;
v[2] = 9;
// v.begin() 指向第 1 个，insert() 在其前空位增加元素
v.insert(v.begin(), 8);   // -> [8],2,7,9
// v.begin()+2 指向第 3 个，insert() 在其前空位增加元素
v.insert(v.begin() + 2, 1); // -> 8,2,[1],7,9
// v.end() 指向最后一个元素的后一个（假想位置）
// insert() 在其前空位增加元素，即最后一个元素的后面
v.insert(v.end(), 3);     // -> 8,2,1,7,9,[3]
```

## 元素的删除

```cpp
#include <vector>
vector<int> v(10);
for (int i = 0; i < 10; i++) v[i] = i;  // -> 0 1 2 3 4 5 6 7 8 9
// 删除第三个元素，即位置 2 的元素 v[2]
v.erase(v.begin() + 2); // -> 0 1 3 4 5 6 7 8 9
// 删除 v.begin()+1 到 v.begin()+5 的元素，左闭右开
// 也可理解为 v.begin()+1 前面的空位和 v.begin()+5 前面的空位之间的元素
v.erase(v.begin() + 1, v.begin() + 5); // -> 0 6 7 8 9
// 删除向量 v 的所有元素
v.clear();  // v.size() == 0
```

## 使用 reverse 反向排序

```cpp
#include <vector>
#include <algorithm>
vector<int> v(10);
for (int i = 0; i < 10; i++) v[i] = i;  // -> 0 1 2 3 4 5 6 7 8 9
reverse(v.begin(), v.end());           // -> 9 8 7 6 5 4 3 2 1 0
```

## 使用 sort 排序

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 自定义比较函数：返回 true 表示 a 应该排在 b 前面
bool comp_greater(const int &a, const int &b) { return a > b; }
bool comp_less(const int &a, const int &b)    { return a < b; }

int main() {
    vector<int> v;
    for (int i = 0; i < 11; i++) v.push_back((4 + i) % 10);  // -> 4 5 6 7 8 9 0 1 2 3 4（有两个 4）

    sort(v.begin(), v.end());  // 默认升序
    for (int x : v) cout << x << " ";
    cout << endl;              // -> 0 1 2 3 4 4 5 6 7 8 9

    sort(v.begin(), v.end(), comp_greater);  // a > b: 降序
    for (int x : v) cout << x << " ";
    cout << endl;              // -> 9 8 7 6 5 4 4 3 2 1 0

    sort(v.begin(), v.end(), comp_less);     // a < b: 升序
    for (int x : v) cout << x << " ";
    cout << endl;              // -> 0 1 2 3 4 4 5 6 7 8 9
    return 0;
}
```

> 整理注：
> 1. 原笔记中两个比较函数命名为 `comp_rise` / `comp_fall`，容易和实际效果（降序 / 升序）混淆，已改为更直观的名字。
> 2. “创建 vector 对象”一节原来三个变量都叫 `v`（类型不同，放在一起会重复定义），已改为 `v1` / `v2` / `v3`；`push_back(value)` 里的 `value` 原来没有定义，补成了 `int value = 5`。
> 3. sort 一节原来只是片段，这里补成了一个可以运行的完整程序。另外原来的循环只有 10 次，注释却写着“有两个 4”——实际上 `(4+i) % 10` 取 10 个值时恰好是 0~9 的排列、没有重复；已改为循环 11 次，使注释成立。
