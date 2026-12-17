# IO 优化与万能头

## 万能头

```cpp
#include <bits/stdc++.h>
using namespace std;
```

一条语句包含所有标准库头文件，比赛时不用再逐个写 `#include`。

它是 GCC 的扩展，Dev-C++、小熊猫 C++ 等 GCC 环境都可以用，**蓝桥杯比赛环境可以使用**；MSVC 等其他编译器没有这个头文件。

## IO 优化（放在 main 开头）

```cpp
ios::sync_with_stdio(false);
cin.tie(0), cout.tie(0);
```

- 第一行解除 C++ 流和 C 标准 IO 的同步，`cin` / `cout` 的速度可以接近 `scanf` / `printf`。
- 第二行解除 `cin` 和 `cout` 的绑定，`cin` 读取前不再强制刷新 `cout`。

> 整理注：解除同步之后**不要再混用** `scanf / printf` 和 `cin / cout`，否则输出顺序可能错乱。读入量特别大时（比如 $10^6$ 个数）这两行往往是超时与否的关键，可以对比 [二分查找](../algorithm/二分查找.md) 一文中开关 IO 优化的耗时。

## '\n' 优化

`endl` 除了换行还会刷新输出缓冲区，输出行数很多时很慢。可以宏定义把 `endl` 换成 `'\n'`：

```cpp
#define endl '\n'
```

## 本地文件重定向模板

本机调试时把输入输出重定向到文件，提交时只要注释掉第一行的 `#define FILES`。完整模板见 [templates/contest_template.cpp](../../templates/contest_template.cpp)。

> 整理注：原来“万能头”的内容在单独的文件 `c++学习.md` 里，这里合并了进来。
