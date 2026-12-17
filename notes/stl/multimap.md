# multimap 多重映照容器

与 `map` 的区别：`multimap` 允许键重复，且不支持下标 `[]` 访问，插入元素要用 `insert`。

## 创建 multimap 多重映照容器

```cpp
#include <map>
#include <string>
multimap<string, double> m;
```

## 元素的插入

```cpp
m.insert(pair<string, double>("Jack", 300.5));
m.insert(pair<string, double>("Kity", 200));
m.insert(pair<string, double>("Memi", 500));
// 重复插入
m.insert(pair<string, double>("Jack", 305));
```

## 元素的前向遍历

```cpp
multimap<string, double>::iterator it;
for (it = m.begin(); it != m.end(); it++) {
    cout << (*it).first << ":";
    cout << (*it).second << ", ";
}
cout << endl;
// -> Jack:300.5, Jack:305, Kity:200, Memi:500,
```

## 元素的反向遍历

```cpp
multimap<string, double>::reverse_iterator rit;
for (rit = m.rbegin(); rit != m.rend(); rit++) {
    cout << (*rit).first << ":";
    cout << (*rit).second << ", ";
}
cout << endl;
// -> Memi:500, Kity:200, Jack:305, Jack:300.5,
```

## 元素的删除

```cpp
// m -> Jack:300.5, Jack:305, Kity:200, Memi:500,
m.erase("Jack");
// m -> Kity:200, Memi:500,
```

## 元素的查找

```cpp
// m -> Jack:300.5, Jack:305, Kity:200, Memi:500,
multimap<string, double>::iterator it;
// 寻找 Jack（返回第一个键为 Jack 的元素）
it = m.find("Jack");
// (*it).first -> Jack，(*it).second -> 300.5
// 寻找 Nacy（找不到）
it = m.find("Nacy");
// it == m.end()
```

> 整理注：原笔记标题误写为“multiset 多重映照容器”，注释里插入的是 305、输出却写成 306，“找不到”处的注释写成了 `-> 0`（应为真），均已修正。
