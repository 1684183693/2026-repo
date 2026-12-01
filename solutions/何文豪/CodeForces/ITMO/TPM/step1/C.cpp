#include <bits/stdc++.h>

using i64 = long long;
std::map<int, int> cnt;

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<int> v1(n), v2(m);
    for (auto &i : v1) std::cin >> i;
    for (auto &i : v2) {
        std::cin >> i;
        cnt[i]++;
    }

    i64 ans = 0;
    for (int i=0; i<n; ++i) {
        ans += cnt[v1[i]];
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}