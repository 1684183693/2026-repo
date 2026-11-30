# CF1985D Manhattan Circle

- 题目链接：[Codeforces 1985D](https://codeforces.com/contest/1985/problem/D)
- 作者：@cyr-12345 
## 题意简述

给定一个 \(n \times m\) 的网格，其中包含若干由 `#` 组成的黑色图形（题目保证是一个实心圆）。要求找出这个圆的中心坐标（即第几行，第几列）。

## 解题思路

（在这里写下你发现的规律，以及为什么用它能求出答案。）

**我的思路：**
因为题目保证这是一个实心圆，所以它的中心横坐标其实就是所有 `#` 所在行号的中间值。
同理，中心纵坐标是所有 `#` 所在列号的中间值。
我们只需要遍历整个网格，记录下所有 `#` 的：
- 最小行号 `min_r` 和最大行号 `max_r`
- 最小列号 `min_c` 和最大列号 `max_c`
最后中心点就是 `( (min_r + max_r) / 2 , (min_c + max_c) / 2 )`。

## 复杂度分析

- 时间复杂度：\(O(n \times m)\)，需要遍历一遍整个 \(n \times m\) 的网格。
- 空间复杂度：\(O(n \times m)\)，需要存储整个网格的数据（或者可以在读入时直接更新，空间复杂度降为 \(O(1)\)）。

## AC 代码

```cpp
// 在这里贴上你在 Codeforces 上通过的代码
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    int min_r = n, max_r = -1;
    int min_c = m, max_c = -1;
    
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        for (int j = 0; j < m; j++) {
            if (s[j] == '#') {
                min_r = min(min_r, i);
                max_r = max(max_r, i);
                min_c = min(min_c, j);
                max_c = max(max_c, j);
            }
        }
    }
    
    // 输出中心点（转换为 1-based 索引）
    cout << (min_r + max_r) / 2 + 1 << " " << (min_c + max_c) / 2 + 1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}