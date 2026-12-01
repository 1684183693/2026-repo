#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;
    std::string ans = "1";

    for (int i=0; i<s.size() - 1; ++i) {
        ans += '0';
    }

    ans += '1';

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