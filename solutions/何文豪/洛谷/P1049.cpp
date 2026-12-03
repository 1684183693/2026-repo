#include <bits/stdc++.h>

void solve() {
    int v, n;
    std::cin >> v >> n;

    std::vector<int> cost(n);
    for (auto &i : cost) std::cin >> i;

    std::vector<int> dp(v+1, 0);
    for (int i=0; i<n; ++i) {
        for (int j=v; j >= cost[i]; --j) {
            dp[j] = std::max(dp[j], dp[j - cost[i]] + cost[i]);
        }
    }

    std::cout << v - dp[v] << '\n';
}

int main() {
    solve();
    return 0;
}