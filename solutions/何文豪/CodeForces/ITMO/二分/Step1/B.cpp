#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<i64> v(n);
    for (auto &i : v) std::cin >> i;

    auto check = [&] (i64 mid, i64 target) {
        return v[mid] <= target;
    };

    while (k--) {
        i64 x;
        std::cin >> x;

        int l = 0, r = n - 1, ans = -1;
        while (l <= r) {
            i64 mid = l + (r - l) / 2;
            if (check(mid, x)) {
                l = mid + 1;
                ans = mid;
            }
            else r = mid - 1;
        }

        std::cout << ans + 1 << '\n';
    }

}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}