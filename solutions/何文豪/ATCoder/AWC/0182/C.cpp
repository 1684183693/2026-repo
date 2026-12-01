#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, k, cnt = 0;
    std::cin >> n >> k;


    std::vector<std::pair<i64, i64>> v(n+1);

    for (int i=0; i<n; ++i) {
        std::cin >> v[i].second >> v[i].first;
        cnt += v[i].second;
    }

    if (cnt < k) {
        std::cout << -1 << '\n';
        return ;
    }
    
    std::sort(v.rbegin(), v.rend());

    i64 ans = 0;
    for (auto &p : v) {
        int a = std::min(k, p.second);
        ans += a * p.first;

        k -= p.second;
        if (k <= 0)break;
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    
    solve();
    return 0;
}