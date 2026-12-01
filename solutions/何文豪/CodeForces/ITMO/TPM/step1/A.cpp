#include <bits/stdc++.h>

void solve() {
    int a, b;
    std::cin >> a >> b;

    std::vector<int> v1(a), v2(b);

    for (auto &i : v1) std::cin >> i;
    for (auto &i : v2) std::cin >> i;

    v1.reserve(a + b);

    v1.insert(v1.end(), v2.begin(), v2.end());
    std::ranges::sort(v1);

    for (auto &i : v1) std::cout << i << " ";
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}