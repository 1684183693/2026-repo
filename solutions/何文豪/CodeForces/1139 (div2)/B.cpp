#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::string ans = "";

    int a = (k + 1) / 2, b = (k / 2);
    i64 tmp1 = 1LL * 3 * a + 2 * b;
    i64 tmp2 = 1LL * 1 * a + 2 * b;
    
    if (tmp1 < n or tmp2 > n) ans = "NO";
    else ans = "YES";

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) solve();
    return 0;
}