#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;

    std::vector<i64> x(n+1);
    for (int i=1; i<=n; ++i) std::cin >> x[i];


    if (n == 1) {
        std::cout << 0 << '\n';
        return ;
    }
    
    for (int k=1; k<=n; ++k) {
        i64 ans = LLONG_MAX;

        if (k > 1) ans = std::min(ans, std::max(x[n] - x[k-1], x[k] - x[1]) / 2);
        if (k < n) ans = std::min(ans, std::max(x[n] - x[k], x[k+1] - x[1]) / 2);

        std::cout << ans << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}