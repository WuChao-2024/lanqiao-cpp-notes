# A-B 数对

- 题目链接：[洛谷 P1102 A-B 数对](https://www.luogu.com.cn/problem/P1102)
- 标签：`multiset`、二分

## 题意

给定一个长度为 $n$（$1 \le n \le 2\times 10^5$）的正整数序列和一个正整数 $C$，统计有多少个有序对 $(i, j)$（$i \ne j$，位置不同就算不同的数对）满足 $a_i - a_j = C$。

样例（自拟）：

```
4 1
1 2 3 2
```

输出：

```
4
```

（$2-1$ 有两种取法，$3-2$ 也有两种取法。）

## 做法一：multiset

对每个数 $b$，只需要知道 $b + C$ 在数列里出现了多少次。把所有数放进 `multiset`，用 `count()` 直接统计：

```cpp
#include <iostream>
#include <set>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    ll n, c, inum;
    cin >> n >> c;
    multiset<ll> ms;
    for (ll i = 0; i < n; i++) {
        cin >> inum;
        ms.insert(inum);
    }

    ll cnt = 0;
    for (multiset<ll>::iterator it = ms.begin(); it != ms.end(); it++) {
        cnt += ms.count(*it + c);
    }
    cout << cnt;
    return 0;
}
```

> 整理注：原文件是 `一个问题/mulitiset_test.cpp`，里面有一行观察进度的调试输出 `cout << i << "\n";` 和读文件的重定向，已去掉；注释掉的“`find` 之后向后扫描”的写法改用了 `count()`。

`multiset::count(x)` 的复杂度是 $O(\log n + k)$（$k$ 为等于 $x$ 的元素个数）。如果数据里有大量重复值，这个写法会退化：比如一半是 $x$、一半是 $x+C$，对每个 $x$ 都要花 $O(n)$ 去数 $x+C$，总代价达到 $O(n^2)$。实测 $n = 2\times10^5$（一半是 5、一半是 9，$C = 4$）时，这种写法要跑 **40 多秒**，而下面的做法二只要 0.1 秒。想要稳妥请用做法二。

## 做法二：排序 + 二分（整理时补充）

排序后，`x + C` 的个数等于 `upper_bound` 与 `lower_bound` 之差，复杂度稳定在 $O(n \log n)$：

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    ll n, c;
    cin >> n >> c;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    ll cnt = 0;
    for (ll i = 0; i < n; i++) {
        cnt += upper_bound(a.begin(), a.end(), a[i] + c) - lower_bound(a.begin(), a.end(), a[i] + c);
    }
    cout << cnt;
    return 0;
}
```
