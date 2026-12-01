#include <bits/stdc++.h>

void solve() {
    int n, min = 100;
    std::cin >> n;
    bool ok = false;

    while (n--) {
        int a;
        std::cin >> a;

        min = std::min(min, a);
        if (a == 9) ok = true;
    }

    if (ok) std::cout << min << '\n';
    else    std::cout << -1 << '\n';
}

int main() {
    solve();
    return 0;
}