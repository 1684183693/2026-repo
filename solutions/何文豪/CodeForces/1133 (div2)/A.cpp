#include <bits/stdc++.h>

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> a(n), b(n);

    int cnta1 = 0, cnta2 = 0, cntb1 = 0, cntb2 = 0;
    for (auto &i : a) {
        std::cin >> i;

        if (i % 2 == 0)
            cnta2++;
        else 
            cnta1++;
    }
    for (auto &i : b) {
        std::cin >> i;

        if (i % 2 == 0)
            cntb2++;
        else 
            cntb1++;
    }

    bool ok = false;

    if (k % 2 == 0) {
        if (cnta1 >= cntb1) 
            ok = true;
    }
    else {
        if (cnta2 >= cntb2)
            ok = true;
    }

    std::cout << (ok ? "YES" : "NO") << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) 
        solve();

    return 0;
}