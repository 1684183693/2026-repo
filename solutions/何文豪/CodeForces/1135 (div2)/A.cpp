#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;

    if (n < 4) {
        std::cout << -1 << '\n';
        return ;
    }

    int ji = n, ou = n - 1;
    if (n % 2 == 0) std::swap(ji, ou);

    for (int i=1; i<=n; ++i) {
        if (i % 2 == 0) {
            if (n % 2 != 0 and i == 4) {
                std::cout << 1 << " ";
                continue;
            }
            std::cout << ji << " ";
            ji -= 2;
        }
        else {
            if (n % 2 != 0 and i == 3) {
                std::cout << 3 << " ";
                continue;
            }

            std::cout << ou << " ";
            ou -= 2;
        }
    }

    std::cout << '\n';
}

int main() {

    int t;
    std::cin >> t;

    while (t--) solve();
    
    return 0;
}