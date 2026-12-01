#include <bits/stdc++.h>

void solve() {
    int l, r;
    std::cin >> l >> r;

    int ans = 0;

    if (l == -r or std::abs(l + r) == 1)
        ans = 0;
    
    else if (l >= 0 or r <= 0) {
        ans = std::abs(r - l);

        if (!l or !r)
            ans--;
    }

    else {
        ans = std::abs(r + l) - 1;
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