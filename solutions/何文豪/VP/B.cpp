#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;

    int a = std::sqrt(n);
    int ans = n;

    auto calculate = [&] (int b, int a) {
        int c = n - a * b;

        auto [mn, mx] = std::minmax({a, b, c});
        ans = std::min(ans, mx - mn);
    };

    for (int i=a; i > 0 and i >= a - 2000 ; --i) {
        int b1 = (n - i) / i;
        int b2 = (n - i) / i + 1;

        calculate(b1, i);
        calculate(b2, i);
    } 

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) 
        solve();

    return 0;
}