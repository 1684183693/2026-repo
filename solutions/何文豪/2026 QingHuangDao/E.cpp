#include <bits/stdc++.h>

using i64 = long long;
void solve() {
    int n;
    std::cin >> n;

    if (n == 2) {
        std::cout << 1 << '\n' << 1 << " " << 2 << '\n';
        return ;
    }

    if (n == 3) {
        std::cout << 2 << '\n' << 1 << " " << 2 << " " << 3 << '\n' << 1 << " " << 2 << '\n';
        return ;
    }

    i64 ans = 1;
    for (int i=2; i<=n; ++i) {
        ans += n - i - 1;
    }
    ans += 2;

    std::cout << ans << '\n';

    for (int i=1; i<=n; ++i) 
        std::cout << i << " ";
    std::cout << '\n';

    //

    auto dg = [&] (auto &self, int now) {
        if (now == n - 1) {
            std::cout << 
        }

        std::cout << now << " ";

        dg(self, now + 2);

        
    };

    for (int i=2; i<=n-2; ++i) {
        std::cout << 1 << " " << i << " ";

        int a = i + 2;

    }
}