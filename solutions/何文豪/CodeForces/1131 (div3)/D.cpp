#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (auto &i : a) std::cin >> i;

    std::ranges::nth_element(a, a.begin() + n / 2);
    int mid = a[n / 2];

    auto [min, max] = std::ranges::minmax(a);
    i64 opt = max - min; // op times

    // cost
    i64 cost = 0;
    for (int i = 0; i<n / 2; ++i) {
        cost += mid - a[i];
    }
    for (int i = n - 1; i > n / 2; --i)
        cost += a[i] - mid;

    std::cout << cost << " " << opt << '\n';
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