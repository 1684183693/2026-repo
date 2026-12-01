#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;

    int ans = (n / 2) * (n - n / 2);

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