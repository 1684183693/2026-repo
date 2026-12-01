#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, w;
    std::cin >> n >> w;

    std::vector<i64> a(n+1), b(n+1);
    for (int i=1; i<=n; ++i) std::cin >> a[i] >> b[i];


    i64 ans = 0;
    for (int mask=0; mask<(1<<n); ++mask) {

        i64 cost = 0, dlc = 0;
        
        for (int j=0; j<n; ++j) {
            if (mask & (1 << j)) {
                dlc += a[j+1];
                cost += b[j+1];
            }

            if (cost > w or dlc <= ans) continue;
            ans = dlc;
        }
    }
    
    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);


    solve();
    return 0;
}

