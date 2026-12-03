#include <bits/stdc++.h>

void solve() {
    int t, m;
    std::cin >> t >> m;
    std::vector<int> value(m), time(m);
    for (int i=0; i<m; ++i) std::cin >> time[i] >> value[i];

    std::vector<int> dp(t+1, 0);

    for (int i=0; i<m; ++i) {
        for (int j=t; j>=time[i]; --j) {
            dp[j] = std::max(dp[j], dp[j - time[i]] + value[i]);
        }
    }

    std::cout << dp[t] << '\n';
}

int main() {
    solve();
    return 0;
}