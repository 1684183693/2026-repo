#include <bits/stdc++.h>

void solve() {
    int a, b;
    std::cin >> a >> b;

    int ans = a;
    while (a--) {
        bool ok = false;
        std::string s;
        std::cin >> s;

        for (auto i : s) if (i == 'x' and !ok) {
            ans--;
            ok = true;
        }
    }

    std::cout << ans << '\n';
}

int main() {
    solve();
    return 0;
}