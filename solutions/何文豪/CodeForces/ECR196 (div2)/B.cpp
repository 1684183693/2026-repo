#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (auto &i : v) std::cin >> i;

    int cnt = 0, ans = 1e9;

    for (int i=0; i<n; ++i) {
        cnt = 0;
        for (auto &j : v) {
            if (j % v[i] != 0 )   
                cnt++;
        }
        ans = std::min(ans, cnt);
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