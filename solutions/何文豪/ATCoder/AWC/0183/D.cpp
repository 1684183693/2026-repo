#include <bits/stdc++.h>

void solve() {
    int n, m, k;
    std::cin >> n >> m >> k;

    int max = 0, ans = 0;
    std::vector<int> a(n), b(m);

    for (auto &i : a) {
        std::cin >> i;
        max = std::max(i, max);
    }

    if (k == 0) {

        for (auto &i : b) std::cin >> i;
        
        int l = 0, r = 0;
        while (l < n and r < m) {
            if (a[l] >= b[r]) {
                ans++;
                r++;
            } else l++;
        }
        
        std::cout << ans << '\n';
        return ;
    }


    bool ok = true;
    for (auto &i : b) {
        std::cin >> i;

        if (i <= max and ok) ans++;
        else ok = false;
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);


    solve();
    return 0;
}