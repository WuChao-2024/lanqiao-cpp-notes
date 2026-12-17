# 知识笔记

备赛过程中整理的知识点笔记，按主题分为三类。

- 代码注释里 `// -> ...` 表示这行代码的运行结果。
- 带“整理注”的地方，是整理成这个仓库时对原笔记做的修改及原因。
- 完整的程序都可以直接编译运行；只有片段的代码块，配合相应的头文件即可使用。

## STL 容器

| 笔记 | 内容 |
| --- | --- |
| [vector](stl/vector.md) | 创建、尾部添加、插入删除、`reverse`、`sort` 与自定义比较 |
| [string](stl/string.md) | 赋值、插入删除、`replace`、`find`、`substr`、`compare`、与数值互转 |
| [set](stl/set.md) | 插入、正序 / 反向遍历、检索、自定义比较函数 |
| [multiset](stl/multiset.md) | 允许重复元素的 `set`，`erase` 与 `count` |
| [map](stl/map.md) | 下标访问、遍历、搜索、自定义比较，`m[key]` 的副作用 |
| [multimap](stl/multimap.md) | 键可重复的 `map`，`insert` 与 `find` |
| [stack / queue / priority_queue](stl/stack-queue-priority_queue.md) | 三种容器适配器的用法，优先队列的自定义比较（小根堆） |
| [deque](stl/deque.md) | 双端队列，两端 O(1) 插入删除 |
| [bitset](stl/bitset.md) | 位集合，元素的设置、输出与检查 |

## 算法

| 笔记 | 内容 |
| --- | --- |
| [二分查找](algorithm/二分查找.md) | `lower_bound` / `upper_bound`、手写二分模板、例题 [P2249](https://www.luogu.com.cn/problem/P2249) 的三种做法、顺序表查找插入的应用 |
| [并查集](algorithm/并查集.md) | 路径压缩，例题 [P3367](https://www.luogu.com.cn/problem/P3367) |
| [快速幂](algorithm/快速幂.md) | 原理、整数快速幂（[P1226](https://www.luogu.com.cn/problem/P1226)）、矩阵快速幂（[P1962](https://www.luogu.com.cn/problem/P1962)） |
| [全排列](algorithm/全排列.md) | `next_permutation` / `prev_permutation`，用全排列实现组合 |
| [递归枚举](algorithm/递归枚举.md) | 指数型、排列型、组合型枚举的 DFS 写法 |
| [最短路](algorithm/最短路.md) | 朴素 Dijkstra（邻接矩阵） |
| [数论](algorithm/数论.md) | gcd / lcm、素数判断 |

## 语言基础与技巧

| 笔记 | 内容 |
| --- | --- |
| [数据类型](basics/数据类型.md) | 固定宽度整数类型、`size_t`、取值范围与溢出 |
| [输入输出技巧](basics/输入输出技巧.md) | 读入一行、读到 EOF、`getline` / `cin.get` 的区别 |
| [IO 优化与万能头](basics/IO优化与万能头.md) | `bits/stdc++.h`、解除同步、`endl` 的开销、文件重定向 |
| [printf 保留小数](basics/printf保留小数.md) | `%.2f` 的四舍五入陷阱、`+0.5` 法 |
| [按行读入整数](basics/按行读入整数.md) | `getline` + `stringstream` 解析每行个数不定的整数 |
| [malloc 二维数组](basics/malloc二维数组.md) | 动态申请二维数组的三种方法 |
| [三目运算符求最值](basics/三目运算符求最值.md) | 三个数求最大 / 最小的宏 |
| [闰年判断](basics/闰年判断.md) | 闰年规则与判断函数 |
| [日期计算](basics/日期计算.md) | 某月天数、日期加一天、逐天枚举 |
| [链表例题](basics/链表例题.md) | C 语言建立链表、删除结点（PTA 实验 11-2） |

## 相关内容

- 这些知识点对应的题目：[题解](../solutions/README.md)、[洛谷题单](../resources/洛谷题单.md)
- 对照考纲查漏补缺：[知识点与自查清单](../resources/知识点与自查清单.md)
