#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (auto &i : v) std::cin >> i;

    if (n == 1) {
        if (v[0]) {
            std::cout << 0 << '\n';
            return ;
        }
        else {
            std::cout << 1 << '\n';
            return ;
        }
    }

    int mn = std::ranges::min(v);


    int ans = 0;
    if (mn >= v.size() ) 
        ans = 0;
    else 
        ans = v.size();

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