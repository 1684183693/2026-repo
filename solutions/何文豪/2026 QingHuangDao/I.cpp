#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, m;
    std::cin >> n >> m;
    std::vector<int> usage(n);
    i64  max = 0, min = LLONG_MAX;
    for (auto &i : usage) {
        std::cin >> i;
        
        min = std::min(i64(i), min);
        max = std::max(i64(i), max);
    }


    auto check = [&] (i64 mid) {
        i64 cnt = 0;
        for (int i=0; i<n; ++i) {
            cnt += mid / usage[i];
        }

        return (cnt >= m ? true : false);
    };

    i64 l = 0, r = m * min, ans = 0;

    while (l <= r) {
        i64 mid = l - (l - r) / 2;

        if (check(mid)) {
            r = mid - 1;
            ans = mid;
        }
        else
            l = mid + 1;
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();

    return 0;
}