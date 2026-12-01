#include <bits/stdc++.h>

using i64 = long long;

struct mons {
    int lev;
    int pow;
};

void solve() {
    int n;
    std::cin >> n;
    std::vector<mons> power;
    i64 target = 0, ans = 0;
    int cur = 1;

    for (int i=1; i<=n; ++i) {
        int l, p;
        std::cin >> l >> p;
        if (i == n) {
            target = l;
            ans += p;
        }

        else if (l <= cur) {
            cur++;
            power.push_back({l, p});
        }
    }

    if (power.size() < target - 1) ans = -1;
    else {
        std::vector<i64> dp(target+1, 1e18);
        dp[1] = 0;
        
        for (int i=0; i<power.size(); ++i) {
            
            for (int j=target; j-1 >= power[i].lev; --j) {
                dp[j] = std::min(dp[j], dp[j - 1] + 1LL * power[i].pow);
            }
        }

        ans += dp[target];
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}