#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;

    bool ok = false;

    while (n--) {
        int a;
        std::cin >> a;

        if (a == 1 and !ok) std::cout << 'o';
        else {
            std::cout << 'x';
            ok = true;
        }
    }
}

int main() {
    solve();
    return 0;
}