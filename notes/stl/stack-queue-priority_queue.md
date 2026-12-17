# stack 堆栈容器

后进先出（LIFO）。

```cpp
#include <iostream>
#include <stack>
using namespace std;
int main() {
    stack<int> s;
    // 元素入栈
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(9);
    // 读取栈顶元素
    cout << s.top() << endl;   // -> 9（只是读取）
    cout << s.size() << endl;  // -> 4
    // 所有元素出栈（删除所有元素）
    while (s.empty() != true) {  // 堆栈非空
        cout << s.top() << " ";  // 读取栈顶元素
        s.pop();                 // 出栈（即删除栈顶元素）
    }
    cout << endl;
    // -> 9 3 2 1
    return 0;
}
```

# queue 队列容器

先进先出（FIFO）。

```cpp
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    // 元素入队
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(9);
    // 读取队首、队尾元素
    cout << q.front() << " ";  // -> 1
    cout << q.back() << " ";   // -> 9
    cout << q.size() << endl;  // -> 4
    // 所有元素出队（删除所有元素）
    while (q.empty() != true) {
        cout << q.front() << " ";
        q.pop();  // 出队（pop 没有返回值）
    }
    cout << endl;
    // -> 1 2 3 9
    return 0;
}
```

# priority_queue 优先队列容器

优先队列中**最大**的元素总是位于队首（底层是堆）。

```cpp
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    // 元素入队
    pq.push(1);
    pq.push(2);
    pq.push(9);
    pq.push(3);
    // 输出队列中元素数目
    cout << pq.size() << endl;  // -> 4
    // 所有元素出队
    while (pq.empty() != true) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;
    // -> 9 3 2 1
    return 0;
}
```

## 自定义比较函数

默认是“大的先出”（大根堆）。想让小的先出（小根堆），或者元素是结构体需要自己定义大小时，有两种写法。

**方式一：重载 `<` 运算符**（优先队列按 `<` 的反序取队首，所以写成 `x > a.x` 表示 x 小的先出）

```cpp
#include <iostream>
#include <queue>
using namespace std;
struct Node {
    int x, y;
    bool operator<(const Node &a) const { return x > a.x; }
};
int main() {
    priority_queue<Node> pq;
    pq.push(Node{3, 0});
    pq.push(Node{1, 0});
    pq.push(Node{2, 0});
    while (!pq.empty()) {
        cout << pq.top().x << " ";
        pq.pop();
    }
    cout << endl;  // -> 1 2 3
    return 0;
}
```

**方式二：传入比较函数对象（仿函数）**，配合 `vector` 容器一起写在模板参数里

```cpp
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
struct cmp {
    bool operator()(const int &a, const int &b) { return a > b; }  // 小根堆
};
int main() {
    priority_queue<int, vector<int>, cmp> pq;
    pq.push(3);
    pq.push(1);
    pq.push(2);
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;  // -> 1 2 3
    return 0;
}
```

基本类型的小根堆也可以直接用 `priority_queue<int, vector<int>, greater<int>>`。

> 整理注：原笔记“自定义比较函数”一节只有标题、没有内容，上面的两种写法是整理时补充的；`#incldue` 的笔误已修正。
