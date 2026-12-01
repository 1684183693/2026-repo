#include <bits/stdc++.h>

void solve() {
    int h, w, n, q;
    std::cin >> h >> w >> n >> q;

    std::vector<int> r(n+1), c(n+1);
    for (int i = 1; i <= n; ++i) {
        std::cin >> r[i] >> c[i];
    }

    std::sort(r.begin(), r.end());
    std::sort(c.begin(), c.end());


    while (q--) {
        int op, a, b;
        std::cin >> op >> a >> b;

        int ans = 0;
        if (op == 1) {
            ans = std::upper_bound(r.begin(), r.end(), b) - std::lower_bound(r.begin(), r.end(), a);
        } else {
            ans = std::upper_bound(c.begin(), c.end(), b) - std::lower_bound(c.begin(), c.end(), a);
        }

        std::cout << ans << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    return 0;
}