#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::map<int, int> mp;
    std::vector<int> v(n+1);
    for (int i=1; i<=n; ++i) {
        int a;
        std::cin >> a;
        mp[a] = i;
        v[mp[a]] = a;
    }

    while (m--) {
        int x, y;
        std::cin >> x >> y;

        mp[y] = mp[x];
        v[mp[y]] = y;
    }

    std::ranges::sort(v);
    for (int i=1; i<=n; ++i) std::cout << v[i] << " ";
}

int main() {
    solve();
    return 0;
}