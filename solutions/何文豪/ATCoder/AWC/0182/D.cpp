#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<int> a(n+1, 0);
    for (int i=1; i<=n; ++i) std::cin >> a[i];

    std::vector<int> l(m+1, 0), r(m+1, 0);
    std::vector<i64> c(m+1, 0), w(m+1, 0);


    for (int i=0; i<m; ++i) std::cin >> l[i] >> r[i] >> c[i] >> w[i];

    i64 ans = LLONG_MAX;
    for (int mask=0; mask<(1<<m); ++mask) {
        std::vector<i64> diff(n+2, 0);
        i64 cost = 0;
        
        for (int j=0; j<m; ++j) {
            if (mask & (1<<j)) {
                cost += w[j];
                diff[l[j]] += c[j];
                diff[r[j]+1] -= c[j];
            }
        }

        if (cost >= ans) continue;

        // 还原差分
        bool ok = true;
        i64 sum = 0;

        for (int i=1; i<=n; ++i) {
            sum += diff[i];
            if (sum < a[i]) {
                    ok = false;
                    break;
            }
        }

        if (ok) ans = cost;
            
    }
    std::cout << (ans == LLONG_MAX ? (i64)-1 : ans) << '\n';
}


int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);


    solve();
    return 0;
}