#include <bits/stdc++.h>

void solve() {
    double n, k;
    std::cin >> n >> k;
    std::vector<double> rope(n);
    for (auto &i : rope) std::cin >> i;

    double l = 0.0, r = 1e9, ans = 0.0;

    auto check = [&] (double mid) {
        int cnt = 0;
        for (auto &i : rope) cnt += i / mid;

        return cnt >= k;
    };

    for (int i=0; i<100; ++i) {
        double mid = l + (r - l) / 2.0;
        if (check(mid)) {
            ans = mid;
            l = mid;
        }
        else r = mid;
    }

    std::cout << std::fixed << std::setprecision(10) << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}