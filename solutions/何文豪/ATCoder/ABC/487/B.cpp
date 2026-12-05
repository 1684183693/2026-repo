#include <bits/stdc++.h>

void solve() {
    double a, b;
    std::cin>> a >> b;

    if (a >= b) {
        std::cout << 1 << '\n';
        return ;
    }

    if (b == 2.0 * a) {
        std::cout << -1 << '\n';
        return ;
    }

    double sum = a;
    for (int i=2; i<1e6; ++i) {
        sum += a / 2.0;

        if (sum >= b) {
            std::cout << i << '\n';
            return ;
        }
        a /= 2.0;
    }

    std::cout << -1 << '\n';
}

int main() {
    solve();
    return 0;
}