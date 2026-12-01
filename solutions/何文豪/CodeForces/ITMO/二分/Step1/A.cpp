#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<i64> v(n);
    for (auto &i : v) std::cin >> i;
    std::ranges::sort(v);

    while (k--) {
        i64 a;
        std::cin >> a;

        auto it = std::lower_bound(v.begin(), v.end(), a);
        if (it != v.end() and *it == a) std::cout << "YES" ;
        else std::cout << "NO";

        std::cout << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}