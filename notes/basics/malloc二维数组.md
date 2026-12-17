# malloc 动态申请二维数组

## 方法一：利用二级指针申请一个二维数组

先用二级指针申请“行指针数组”，再给每一行单独申请空间。

```cpp
#include <cstdlib>
int main() {
    int **a;
    int row = 3, col = 4;
    a = (int **)malloc(sizeof(int *) * row);      // 申请 row 个“指向 int 的指针”
    for (int i = 0; i < row; i++)
        a[i] = (int *)malloc(sizeof(int) * col);  // 为每一行申请 col 个 int
    a[1][2] = 7;

    for (int i = 0; i < row; i++)  // 释放时和申请的顺序相反
        free(a[i]);
    free(a);
    return 0;
}
```

## 方法二：用一个单独的一维数组来模拟二维数组

第 $(i, j)$ 个元素就是 `Array[i * ncolumns + j]`。

```cpp
#include <cstdio>
#include <cstdlib>
int main() {
    int nrows, ncolumns;
    int *Array;
    int i, j;
    printf("please input nrows&ncolumns:\n");
    scanf("%d%d", &nrows, &ncolumns);
    Array = (int *)malloc(nrows * ncolumns * sizeof(int));  // 申请内存空间
    for (i = 0; i < nrows; i++) {
        for (j = 0; j < ncolumns; j++) {
            Array[i * ncolumns + j] = 1;
            printf("%d ", Array[i * ncolumns + j]);  // 用 Array[i*ncolumns+j] 访问第 i,j 个成员
        }
        printf("\n");
    }
    free(Array);
    return 0;
}
```

## 方法三：用数组指针的形式申请一个二维数组

一次性申请连续的空间，再把它当成“n 行 m 列”来用。

```cpp
#include <cstdio>
#include <cstdlib>
int main() {
    int i, j;
    // 申请一个 3 行 2 列的整型数组
    int (*a)[2] = (int (*)[2])malloc(sizeof(int) * 3 * 2);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            printf("%p\n", &a[i][j]);  // 输出数组每个元素地址，每个元素的地址是连续的
        }
    }

    free(a);
    return 0;
}
```

> 整理注：方法一的 `row`、`col` 原来没有赋值就用于 `malloc`，而且没有释放内存，已补全；方法一、二补充了 `<cstdlib>` / `<cstdio>` 头文件。C++ 中更常用 `vector<vector<int>> a(n, vector<int>(m))`，行和列都可以是运行时才确定的变量。
