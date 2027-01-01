注释 1

`tuple_cat` 用来把多个 `tuple`、`pair` 或其他 tuple-like 对象按顺序连接成一个新的 `tuple`。原对象不会被修改。

## 1. 连接两个 `pair`

```cpp
#include <iostream>
#include <tuple>
#include <utility>
using namespace std;

int main()
{
    pair<double, double> station1{114.30, 30.60};
    pair<double, double> station2{114.45, 30.70};

    auto combined = tuple_cat(station1, station2);

    cout << get<0>(combined) << endl; // 114.30
    cout << get<1>(combined) << endl; // 30.60
    cout << get<2>(combined) << endl; // 114.45
    cout << get<3>(combined) << endl; // 30.70

    return 0;
}
```

两个 `pair<double, double>` 连接后，结果类型是：

```cpp
using namespace std;

tuple<double, double, double, double>
```

元素顺序为：

```text
station1.first
station1.second
station2.first
station2.second
```

不是把两个 `pair` 作为两个元素嵌套保存，而是把它们的元素全部展开。

## 2. 在第五题中的用法

```cpp
using namespace std;

vector<pair<double, double>> stations
{
    {114.30, 30.60},
    {114.45, 30.70},
    {113.95, 30.55},
    {114.70, 30.90},
    {114.10, 30.45}
};

auto combined = tuple_cat(stations[0], stations[1]);
```

执行后：

```text
combined:
├── get<0> = 114.30
├── get<1> = 30.60
├── get<2> = 114.45
└── get<3> = 30.70
```

输出方式：

```cpp
using namespace std;

cout << "第1站经度：" << get<0>(combined) << endl;
cout << "第1站纬度：" << get<1>(combined) << endl;
cout << "第2站经度：" << get<2>(combined) << endl;
cout << "第2站纬度：" << get<3>(combined) << endl;
```

## 3. 连接多个 `tuple`

```cpp
#include <iostream>
#include <tuple>
using namespace std;

int main()
{
    auto first = make_tuple(1, 2.5);
    auto second = make_tuple("Wuhan", 'A');
    auto third = make_tuple(100);

    auto result = tuple_cat(first, second, third);

    cout << get<0>(result) << endl; // 1
    cout << get<1>(result) << endl; // 2.5
    cout << get<2>(result) << endl; // Wuhan
    cout << get<3>(result) << endl; // A
    cout << get<4>(result) << endl; // 100

    return 0;
}
```

结果类型为：

```cpp
using namespace std;

tuple<int, double, const char*, char, int>
```

连接过程：

```text
(1, 2.5)
    +
("Wuhan", 'A')
    +
(100)
    ↓
(1, 2.5, "Wuhan", 'A', 100)
```

## 4. 混合连接 `tuple` 和 `pair`

```cpp
#include <iostream>
#include <tuple>
#include <utility>
using namespace std;

int main()
{
    tuple<string, int> first{"Wuhan", 2026};
    pair<double, double> coordinate{114.30, 30.60};

    auto result = tuple_cat(first, coordinate);

    cout << get<0>(result) << endl; // Wuhan
    cout << get<1>(result) << endl; // 2026
    cout << get<2>(result) << endl; // 114.30
    cout << get<3>(result) << endl; // 30.60

    return 0;
}
```

`tuple_cat` 不要求所有参数都必须是 `tuple`。`pair` 也可以被当成包含两个元素的 tuple 使用。

## 5. 原对象不会被修改

```cpp
using namespace std;

pair<double, double> first{114.30, 30.60};
pair<double, double> second{114.45, 30.70};

auto result = tuple_cat(first, second);
```

连接完成后：

- `first` 仍然是 `{114.30, 30.60}`
- `second` 仍然是 `{114.45, 30.70}`
- `result` 是一个新的四元素 `tuple`

## 6. 使用结构化绑定访问结果

```cpp
#include <iostream>
#include <tuple>
#include <utility>
using namespace std;

int main()
{
    pair<double, double> first{114.30, 30.60};
    pair<double, double> second{114.45, 30.70};

    auto result = tuple_cat(first, second);

    const auto& [lon1, lat1, lon2, lat2] = result;

    cout << lon1 << " " << lat1 << endl;
    cout << lon2 << " " << lat2 << endl;

    return 0;
}
```

## 7. 注意事项

`tuple_cat` 需要包含：

```cpp
#include <tuple>
```

如果同时使用 `pair`，还应包含：

```cpp
#include <utility>
```

`tuple_cat` 不是把两个对象组成嵌套结构，而是将所有元素依次展开：

```cpp
using namespace std;

tuple_cat(
    pair(a, b),
    pair(c, d)
)
```

结果是：

```cpp
using namespace std;

tuple(a, b, c, d)
```

而不是：

```cpp
using namespace std;

tuple(pair(a, b), pair(c, d))
```