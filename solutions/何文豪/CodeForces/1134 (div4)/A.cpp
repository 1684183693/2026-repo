#include <bits/stdc++.h>

void solve() {
    int a, b ,c;
    std::cin >> a >> b >> c;

    if (a + 1 == b and c - 1 == b) 
        std::cout << "YES" << '\n';
    else 
        std::cout << "NO" << '\n';
}

int main() {
    int t;
    std::cin >> t;

    while (t--)
        solve();

    return 0;
}