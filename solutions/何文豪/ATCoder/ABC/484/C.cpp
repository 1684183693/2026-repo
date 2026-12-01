#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n), b(n);
    for (auto &i : a) std::cin >> i;
    for (auto &i : b) std::cin >> i;

    std::vector<int> rem;
    int l = 0, r = 0, flag = 0;
    bool ok = false;

    while (l < n and r < n) {
        if (a[l] == b[r]) {
            l++;
            r++;
        }
        else {
            rem.push_back(a[l]);
            l++;
        }
    }

    if (r == n and l == n) std::cout << "Yes" << '\n';
    else {
        l = 0;
        while (r < n and l < rem.size()) {
            if (rem[l] != b[r]) {
                std::cout << "No" << '\n';
                return ;
            } 
            else {
                l++;
                r++;
            }
        }
        if (l == rem.size() and r == n) std::cout << "Yes" << '\n';
        else std::cout << "No" << '\n';
    }
}

int main() {
    solve();
    return 0;
}