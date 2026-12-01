#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n), b(n);
    std::string s1 = "", s2 = "";
    for (auto &i : a) {
        std::cin >> i;
    }
    for (auto &i : b) {
        std::cin >> i;
    }

    int l = 0, r = n - 1;

    while (l < n and a[l] == b[l]) l++;
    while (r >= 0 and a[r] == b[r]) r--;

    auto ltor = [&] () {
        if (a[l] != b[r]) return false;

        for (int i=l; i<r; ++i) {
            if (a[i+1] != b[i]) return false;
        }

        return true;
    };

    auto rtol = [&] () {
        if (a[r] != b[l]) return false;

        for (int i=l; i<r; ++i) {
            if (a[i] != b[i+1]) return false;
        }
        return true;
    };

    if (a == b or ltor() or rtol()) std::cout << "Yes" << '\n';
    else std::cout << "No" << '\n';
}

int main() {
    solve();
    return 0;
}