#include <bits/stdc++.h>

void solve() {
    int a, b;
    std::cin >> a >> b;
    std::vector<int> v1(a), v2(b);
    for (auto &i : v1) std::cin >> i;
    for (auto &i : v2) std::cin >> i;

    int l = 0, r = 0;
    int last = 0;

    while (r < b) {
        if (v1[l] < v2[r] and l < a)
            l++;
        else {
            std::cout << l << " ";
            r++;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}