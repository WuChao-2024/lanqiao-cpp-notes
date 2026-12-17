# lanqiao-cpp-notes

[English](README.md) | 简体中文

蓝桥杯（C/C++ 大学组）备赛笔记、真题题解与代码模板。

*Lanqiao Cup (Blue Bridge Cup) C/C++ contest notes, problem solutions and code templates. Written in Chinese.*

由个人备赛笔记整理而成，面向准备蓝桥杯省赛 / 国赛、或者想系统过一遍算法竞赛基础知识的同学。

## 内容一览

| 板块 | 说明 | 入口 |
| --- | --- | --- |
| 知识笔记 | STL 容器用法、基础算法模板、语言基础与输入输出技巧 | [notes/](notes/README.md) |
| 真题题解 | 蓝桥杯填空 / 编程题，以及洛谷、POJ 上的相关题目，每题附思路和可直接提交的代码 | [solutions/](solutions/README.md) |
| 代码模板 | 比赛代码模板、矩阵快速幂、状压 DP | [templates/](templates/README.md) |
| 题单与清单 | 按难度分组的洛谷蓝桥杯真题题单、知识点自查清单、校赛题目索引 | [resources/](resources/知识点与自查清单.md) |

```text
lanqiao-cpp-notes/
├── notes/            知识笔记
│   ├── stl/              STL 容器：vector、string、set / map、stack / queue、deque、bitset
│   ├── algorithm/        算法：二分、并查集、快速幂、全排列、递归枚举、最短路、数论
│   └── basics/           语言基础：数据类型、输入输出、日期计算、链表……
├── solutions/        题解
│   ├── lanqiao/          蓝桥杯真题（data/ 下是样例数据）
│   ├── luogu/            洛谷
│   └── poj/              POJ
├── templates/        代码模板
└── resources/        题单、知识点清单、参考资料
```

## 推荐学习路线

建议按下面的顺序推进，每一步都配合[洛谷题单](resources/洛谷题单.md)里对应难度的题目练习。

1. **语言基础**：搞清数据类型范围、`cin` / `cout` 加速、文件重定向——比赛时因为 `int` 溢出或者读入太慢丢分最可惜。见 [basics/](notes/README.md#语言基础与技巧)。
2. **STL**：`vector`、`string`、`set` / `map`、`stack` / `queue` / `priority_queue`。蓝桥杯大量题目用 STL 可以把代码写得又短又稳。见 [stl/](notes/README.md#stl-容器)。
3. **枚举**：递归枚举（指数型 / 排列型 / 组合型）和 `next_permutation`，是填空题的主力。见 [递归枚举](notes/algorithm/递归枚举.md)、[全排列](notes/algorithm/全排列.md)、[七段码](solutions/lanqiao/七段码.md)。
4. **排序与二分**：`sort` 自定义比较、`lower_bound` / `upper_bound`、手写二分模板。见 [二分查找](notes/algorithm/二分查找.md)、[杨辉三角形](solutions/lanqiao/杨辉三角形.md)。
5. **搜索**：DFS / BFS、连通块。见 [迷宫](solutions/lanqiao/迷宫.md)、[红与黑](solutions/poj/红与黑.md)。
6. **数论入门**：gcd、素数判断、快速幂与矩阵快速幂。见 [数论](notes/algorithm/数论.md)、[快速幂](notes/algorithm/快速幂.md)。
7. **动态规划**：从背包问题入门，再学状态压缩 DP。见 [templates/tsp.cpp](templates/tsp.cpp)。
8. **图论入门**：并查集、最短路（Dijkstra）。见 [并查集](notes/algorithm/并查集.md)、[最短路](notes/algorithm/最短路.md)。

对照考纲检查掌握情况：[知识点与自查清单](resources/知识点与自查清单.md)。其中“前缀和与差分、贪心、位运算、字符串”几个专题仓库里暂时还没有笔记。

## 本地运行

题解和笔记里的代码都在 Markdown 文件中，复制出来即可编译。题解代码从标准输入读入、向标准输出打印。

```bash
# 以“迷宫”为例：把题解里的代码保存为 迷宫.cpp
cd solutions/lanqiao
g++ -std=c++14 -O2 迷宫.cpp -o 迷宫
./迷宫 < data/迷宫.in          # 输出与 data/迷宫.ans 一致

# 模板可以直接编译运行
g++ -std=c++14 -O2 ../../templates/matrix.cpp -o matrix
```

比赛代码模板 [templates/contest_template.cpp](templates/contest_template.cpp) 自带开关：本机调试时取消第一行 `#define FILES` 的注释，程序会读写当前目录下的 `data.in` / `data.out`；提交前再注释回去即可。

## 整理说明

本仓库由个人备赛笔记整理而来，整理时遵循以下原则：

**只收录自己整理的内容。**

- 题目原文不转载：题解页面只给出题目链接和一句话题意，样例数据保留用于自测。
- 培训课程的录播 / 讲义、他人编写的题解、教材扫描件、IDE 安装包等第三方资料均未收录，详见[收录范围说明](resources/参考资料.md#收录范围说明)。
- 账号、证件等个人隐私信息未收录。
- STL 容器笔记里的部分示例，最初是照着曾棕根编著的《国际大学生程序设计竞赛指南——ACM 程序设计》一书敲的，整理时已改写成可以单独编译运行的小程序；书的扫描件没有收录。

**对原笔记做过的修改都标注了原因。** 凡是有改动的地方，正文里都有一条“整理注”，说明原来的写法是什么、为什么改。主要包括三类：

- 笔误：如 `#incldue`、`court`、变量名写错。
- 不标准或有风险的写法：如变长数组 `int a[n]` 改为 `vector`；解引用 `lower_bound` 的返回值前先判断是否为 `end()`；比较器的 `operator()` 补上 `const`。
- 逻辑错误：如素数判断把 `n` 写成了循环变量 `i`；“红与黑”的重复计数和越界；“迷宫”输出时多带了一个占位字符；“迷宫”的输入数据转录时漏了字符，已按官方数据核对改正。

**少量内容是整理时补充的**，同样在正文中标注了，包括：`deque` 笔记、优先队列的自定义比较、最短路笔记的思路与说明、A-B 数对的第二种做法、校赛题目索引的提示、学习路线和知识点自查清单。

**验证情况**：仓库中的 107 个代码块（笔记里的片段和完整程序、题解、模板）都经过真实编译——`-std=c++17` 下全部通过，`-std=c++14` 下只有用到 `std::gcd` 的一段需要 C++17。注释里标注了运行结果的代码、各题解和模板都实际运行并比对过输出；蓝桥杯填空题的答案以及回文日期、杨辉三角形、A-B 数对、矩阵快速幂、状压 DP 另用独立的暴力程序交叉验证。

验证使用的编译器是 Clang + libc++，而比赛环境是 GCC（Dev-C++ / 小熊猫 C++）。两者行为有差异的地方（例如 `string::compare` 的具体返回值）已在正文中注明。

## 贡献

欢迎补充题解和笔记：

- 新增题解请放在 `solutions/` 对应来源的目录下，格式参考现有文件（链接 → 题意 → 思路 → 代码 → 样例）。
- 请不要提交题目原文、他人的代码或资料。
- 如果发现错误，欢迎提 Issue 或 PR，注明是哪个文件、哪一段代码。

## 许可

本仓库中自己撰写的笔记、题解和代码以 [MIT 许可证](LICENSE) 开源。题目的著作权归各出题方（蓝桥杯组委会、洛谷、POJ 等）所有。
