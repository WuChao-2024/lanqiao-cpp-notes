# multiset 多重集合容器

与 `set` 的区别：`multiset` 允许插入重复元素。

## 创建 multiset 多重集合容器

```cpp
#include <set>
multiset<string> ms;
```

## 元素的插入

```cpp
ms.insert("abc");
ms.insert("123");
ms.insert("111");
ms.insert("aaa");
ms.insert("123");
```

## 元素的中序遍历

```cpp
multiset<string>::iterator it;
for (it = ms.begin(); it != ms.end(); it++) {
    cout << *it << " ";
}
cout << endl;
// -> 111 123 123 aaa abc
```

## 元素的反向遍历

```cpp
multiset<string>::reverse_iterator rit;
for (rit = ms.rbegin(); rit != ms.rend(); rit++) {
    cout << *rit << " ";
}
cout << endl;
// -> abc aaa 123 123 111
```

## 元素的删除

```cpp
int n = ms.erase("123");
// ms -> 111 aaa abc
// n -> 2：总共删除了两个值为 "123" 的元素
```

## 元素的查找

```cpp
// ms -> 111 123 123 aaa abc
multiset<string>::iterator it;
// 查找 "123"（第一个位置）
it = ms.find("123");  // *it -> 123
// 查找 "bbb"（找不到）
it = ms.find("bbb");  // it == ms.end()
```

> 整理注：`find` 返回的是第一个等于该值的元素；要统计某个值出现了几次，用 `count()`。实际应用见 [A-B 数对](../../solutions/luogu/A-B数对.md)。
