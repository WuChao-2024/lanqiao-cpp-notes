# bitset 位集合容器

`bitset<N>` 是一个固定为 N 位的二进制位串，每个元素只占 1 bit，比 `bool` 数组省内存；位运算（`&`、`|`、`^`、`<<`、`>>`）可以整体进行。

## 创建 bitset 对象

```cpp
#include <bitset>
bitset<1000000> b;  // 所有位的值均为 0
```

## 设置与输出

```cpp
#include <bitset>
#include <iostream>
using namespace std;
int main() {
    bitset<10> b;
    // 下标法
    b[1] = 1;
    b[6] = 1;
    b[9] = 1;
    // set() 方法
    b.set(1, 1);
    b.set(6, 1);
    b.set(9, 0);

    // 此时 b -> 0001000010（下标 1、6 的位为 1）
    for (int i = b.size() - 1; i >= 0; i--) {
        cout << b[i];
    }                  // 0001000010（高位在前）
    cout << endl << b; // 0001000010（高位在前）
    return 0;
}
```

注意 `b[0]` 是**最低位**，直接 `cout << b` 时低位在右，所以按下标从大到小打印的结果和 `cout << b` 一致。

## 元素检查

```cpp
#include <bitset>
#include <iostream>
using namespace std;
int main() {
    bitset<10> b;
    b[1] = 1;
    b[6] = 1;
    cout << b.all() << " "     // -> 0：并非全部位都为 true
         << b.any() << " "     // -> 1：有一位为 true
         << b.none() << " "    // -> 0：并非全部位都为 false
         << b.count() << endl; // -> 2：设置为 true 的位数
    return 0;
}
```

> 整理注：原笔记示例里的注释（`b -> 001010001`、输出 `100010100`）和代码的实际结果不一致，已改成一组自洽的例子（`bitset<10>`，输出 `0001000010`）；“设置元素值”“输出元素”“元素检查”三段原来是互相依赖的片段，这里合并成了两个可以运行的程序；`b.none()` 的注释已更正。
