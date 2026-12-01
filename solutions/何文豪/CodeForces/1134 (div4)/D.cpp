#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;
    int ans = 0;
    std::vector<int> vis(26, 0);

    for (int i=0; i<=n/2; ++i) {
        int u = s[i] - 'a';
        int v = s[n - 1 - i] - 'a';
        if (u < v) std::swap(u, v);
        
        for (int i=v+1; i<=u; ++i) vis[i] = 1;
    }

    for (auto &i : vis) 
        if (i) ans++;
        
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