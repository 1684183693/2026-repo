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
        std::vector<i64> cost(target + 1, LLONG_MAX);
        int level = 1;
        cost[1] = 0;
        for (int i=0; i<power.size(); ++i) {

            if (level > power[i].lev) {
                cost[level] = 1LL * std::min(cost[level-1] + power[i].pow, cost[level]);
            }
            else if (level == power[i].lev) {
                level++;
                cost[level] = cost[level-1] + power[i].pow;
            }
        }
        ans += 1LL * cost[target];
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}