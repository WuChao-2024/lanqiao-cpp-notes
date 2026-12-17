# 题解

每道题一个 Markdown 文件：题目链接、题意简述、思路、代码和样例。

- **题面不转载**，只给出原题链接和一句话题意；样例保留，方便自测。
- 代码按 `-std=c++14` 编写，从标准输入读入、向标准输出打印，可以直接复制提交。
- 标有“整理注”的段落说明了整理时对原代码做过的修改。

## 蓝桥杯真题（[lanqiao/](lanqiao/)）

| 题目 | 类型 | 知识点 |
| --- | --- | --- |
| [回文日期](lanqiao/回文日期.md)（[P8716](https://www.luogu.com.cn/problem/P8716)） | 编程题 | 枚举、日期合法性判断、打表 |
| [七段码](lanqiao/七段码.md) | 填空题 | DFS 枚举子集、BFS 判连通 |
| [迷宫](lanqiao/迷宫.md)（[P8679](https://www.luogu.com.cn/problem/P8679)） | 填空题 | BFS 最短路、记录路径、字典序 |
| [递增序列](lanqiao/递增序列.md) | 填空题 | 枚举 |
| [杨辉三角形](lanqiao/杨辉三角形.md)（[P8749](https://www.luogu.com.cn/problem/P8749)） | 编程题 | 二分、组合数 |

填空题的输入数据放在 [`lanqiao/data/`](lanqiao/data/)：

```bash
cd lanqiao
g++ -std=c++14 迷宫.cpp -o 迷宫      # 先把题解里的代码存成 .cpp
./迷宫 < data/迷宫.in                 # 输出与 data/迷宫.ans 一致
```

## 洛谷（[luogu/](luogu/)）

| 题目 | 知识点 |
| --- | --- |
| [A-B 数对](luogu/A-B数对.md)（[P1102](https://www.luogu.com.cn/problem/P1102)） | `multiset`、排序 + 二分 |

## POJ（[poj/](poj/)）

| 题目 | 知识点 |
| --- | --- |
| [红与黑](poj/红与黑.md)（[POJ 1979](http://poj.org/problem?id=1979)） | DFS、连通块大小 |

笔记里也带了几道模板题的 AC 代码：[二分查找](../notes/algorithm/二分查找.md)、[并查集](../notes/algorithm/并查集.md)、[快速幂](../notes/algorithm/快速幂.md)、[递归枚举](../notes/algorithm/递归枚举.md)、[最短路](../notes/algorithm/最短路.md)。更多题目见[洛谷题单](../resources/洛谷题单.md)。
