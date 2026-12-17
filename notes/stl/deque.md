# deque 双端队列容器

`deque`（double-ended queue）支持在**两端**以 O(1) 插入和删除元素，同时可以像 `vector` 一样用下标随机访问。

```cpp
#include <deque>
#include <iostream>
using namespace std;
int main() {
    deque<int> dq;
    dq.push_back(1);   // 尾部插入 -> 1
    dq.push_front(2);  // 头部插入 -> 2 1
    dq.push_back(3);   // -> 2 1 3

    cout << dq[0] << " " << dq.front() << " " << dq.back() << endl;  // -> 2 2 3
    cout << dq.size() << " " << dq.empty() << endl;                  // -> 3 0

    dq.pop_front();    // 头部删除 -> 1 3
    dq.pop_back();     // 尾部删除 -> 1
    for (int x : dq) cout << x << " ";
    cout << endl;      // -> 1

    dq.clear();        // 清空
    return 0;
}
```

常用场景：滑动窗口 / 单调队列（保持队列内元素单调，两端都要弹出）、双端 BFS。

> 整理注：原笔记只有标题，内容是整理时补充的。
