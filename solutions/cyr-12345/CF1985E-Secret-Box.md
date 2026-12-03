# CF1985E Secret Box

- 题目链接: [Codeforces 1985E](https://codeforces.com/contest/1985/problem/E)
- 作者: @cyr-12345

## 题意简述

给定一个尺寸为 \(x \times y \times z\) 的大长方体盒子。现在需要放入一个体积恰好为 \(k\) 的小长方体。
求：这个小长方体在这个大盒子中**最多能有多少种不同的放置位置**。

## 解题思路

**我的思路：**
因为小长方体的长、宽、高（设为 \(a, b, c\)）必须是正整数，且体积为 \(k\)（即 \(a \times b \times c = k\)）。
同时，它必须能放进大盒子里，所以必须满足：\(a \le x\) 且 \(b \le y\) 且 \(c \le z\)。

对于某一种合法的尺寸 \((a, b, c)\)，它能放的位置数量是：
- 沿着 \(x\) 轴可以放：\(x - a + 1\) 个位置
- 沿着 \(y\) 轴可以放：\(y - b + 1\) 个位置
- 沿着 \(z\) 轴可以放：\(z - c + 1\) 个位置
总位置数 = \((x - a + 1) \times (y - b + 1) \times (z - c + 1)\)。

因为数据范围很小（\(x, y, z, k \le 2000\)），我们可以**直接暴力枚举** \(a\) 和 \(b\)：
1. 遍历 \(a\) 从 \(1\) 到 \(x\)。
2. 遍历 \(b\) 从 \(1\) 到 \(y\)。
3. 如果 \(k\) 能被 \(a \times b\) 整除，说明可以求出整数 \(c = k / (a \times b)\)。
4. 检查 \(c \le z\) 是否成立，如果成立，计算当前的位置总数，并不断更新最大值。

*注意：计算乘积时可能会超过 `int` 的最大范围，所以需要用 `long long` 来存储变量和答案。*

## 复杂度分析

- 时间复杂度: \(O(x \times y)\)。我们需要两层循环枚举 \(a\) 和 \(b\)，单次判断是 \(O(1)\) 的。最坏情况下 \(2000 \times 2000 = 4 \times 10^6\)，在 \(t\) 组数据下可以通过。
- 空间复杂度: \(O(1)\)。只需要常数级别的变量来存储最大值、循环变量等，不需要额外的数组空间。

## AC 代码

```cpp
// 在这里贴上你在 Codeforces 上通过的代码
#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long x, y, z, k;
    cin >> x >> y >> z >> k;
    
    long long max_ways = 0;
    
    // 枚举长 a 和宽 b
    for (long long a = 1; a <= x; ++a) {
        for (long long b = 1; b <= y; ++b) {
            // 如果 k 能被 a*b 整除，说明可以算出整数高 c
            if (k % (a * b) == 0) {
                long long c = k / (a * b);
                // 如果高 c 也放得下
                if (c <= z) {
                    // 计算当前位置数量
                    long long ways = (x - a + 1) * (y - b + 1) * (z - c + 1);
                    // 更新最大值
                    max_ways = max(max_ways, ways);
                }
            }
        }
    }
    
    cout << max_ways << "\n";
}

int main() {
    // 优化输入输出速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}