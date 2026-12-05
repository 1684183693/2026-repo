#include <bits/stdc++.h>

void solve() {
    double a, b;
    std::cin >> a >> b;
    a *= 2.54;

    std::cout << (a > b? 'A' : 'B') << '\n';
}

int main() {
    solve();
    return 0;
}