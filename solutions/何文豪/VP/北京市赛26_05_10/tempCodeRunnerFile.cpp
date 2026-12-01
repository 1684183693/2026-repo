#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m;
    i64 k;
    std::cin >> n >> m >> k;

    i64 ans = 0;
    i64 total = m * k;

    if (m > n) {    
        ans = total / n + (total % n ? 1 : 0);
    }

    else {
        ans = k;
    }

    std::cout << ans << '\n';
}

int main() {
    solve();
    return 0;
}