#include <bits/stdc++.h>

void solve() {
    int b, r;
    std::cin >> b >> r;
    int ans = 900;

    int col = 30 - b;
    ans = ans - 30 * b - col * r;

    std::cout << ans << '\n';
}

int main() {
    solve();
    return 0;
}