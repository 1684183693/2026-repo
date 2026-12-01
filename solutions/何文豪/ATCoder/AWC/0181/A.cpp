#include <bits/stdc++.h>

void solve() {
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;


    int sum = a + b * d;
    std::cout << (sum >= c ? "Yes" : "No") << '\n';
}

int main() {
    solve();
    return 0;
}