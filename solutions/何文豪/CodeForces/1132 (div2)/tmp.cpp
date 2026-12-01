#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<i64> v(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> v[i];
    }

    // 修复 1：必须最先排序！这样 n == k 时输出才是升序的
    std::ranges::sort(v);

    if (n == k) {
        std::cout << "Yes\n";
        for (int i = 0; i < n; ++i) {
            std::cout << v[i] << (i + 1 == n ? '\n' : ' ');
        }
        return;
    }

    int start = n - k;
    i64 sum = 0;

    // 修复 2：用 64 位整数累加总和，绝对不要用 v[i] / k 整数除法！
    for (int i = start; i < n; ++i) {
        sum += v[i];
    }

    // 用乘法判断 v[start - 1] * k >= sum，等价于 v[start - 1] >= sum / k，零精度损失！
    if (v[start - 1] * k >= sum) {
        std::cout << "No\n";
    } else {
        std::cout << "Yes\n";
        // 先升序输出最大的 k 个数
        for (int i = start; i < n; ++i) {
            std::cout << v[i] << ' ';
        }
        // 修复 3：剩下的数必须【从大到小（倒序）】输出！才能对应你“下一个放最大数”的思路
        for (int i = start - 1; i >= 0; --i) {
            std::cout << v[i] << (i == 0 ? '\n' : ' ');
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}