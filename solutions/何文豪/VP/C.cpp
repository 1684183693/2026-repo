#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    bool ok = false;
    for (auto &c : s) {
        if (c == '0') ok = true;
    }

    if (ok) {
        for (int i=0; i<n-1; ++i)
            std::cout << '&';
    }
    else {
        for (int i=0; i<n-2; ++i) {
            std::cout << '&';
        }
        std::cout << '^';
    }

}

int main() {
    solve();
    return 0;
}