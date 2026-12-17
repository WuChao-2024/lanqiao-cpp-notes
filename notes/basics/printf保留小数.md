# printf 保留小数

## 保留小数点后两位

`printf` 会自动四舍五入，但**不精确**——结果取决于这个浮点数在内存中的实际值：

```cpp
#include <cstdio>
int main() {
    printf("%.2f\n", 25.434);   // 25.43
    printf("%.2f\n", 25.435);   // 25.43
    printf("%.2f\n", 25.436);   // 25.44

    printf("%.2f\n", 25.4341);  // 25.43
    printf("%.2f\n", 25.4351);  // 25.44
    printf("%.2f\n", 25.4361);  // 25.44
    return 0;
}
```

`25.435` 看起来正好处在中间，输出却是 `25.43`：因为 `double` 无法精确表示它，内存里存的其实是略小于 `25.435` 的数。

`cout` 的等价写法：

```cpp
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double x = 25.436;
    cout << fixed << setprecision(2) << x << endl;  // 25.44
    return 0;
}
```

## 四舍五入

- 到整数：`+0.5` 法，即 `(int)(x + 0.5)`。
- 到某一位：先乘以 10 的对应次幂，用 `+0.5` 法取整，再除回去。

> 整理注：`cout` 的写法是整理时补充的；标题由原文件名“cstdio中的printf函数”改为更贴切的名字。
