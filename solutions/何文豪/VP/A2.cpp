#include <bits/stdc++.h>

using i64 = long long;

struct info {
    i64 time;
    i64 lca;

    bool operator<(const info& other) const {
        if (lca != other.lca)
            return lca < other.lca;
        
        return time < other.time;
    }
};

void solve() {
    int n;
    i64 k;
    std::cin >> n >> k;

    std::vector<info> zom(n);
    for (int i=0; i<n; ++i) {
        std::cin >> zom[i].time >> zom[i].lca;
    }

    std::sort(zom.begin(), zom.end());

    //

    auto check = [&] (i64 now) {
        i64 cover = -1;

        for (auto &i : zom) {

            if (now >= i.time) {
                i64 left = (i.lca - (now - i.time) >= 0 ? i.lca - (now - i.time) : 0);
                i64 right = i.lca + now - i.time;
                
                if (left <= cover + 1 and right > cover)
                    cover = right;
            }

        }
        return (cover >= k ? true : false);
    };

    i64 l = 0, r = 2 * k, ans = 0;

    while (l <= r) {
        i64 mid = l - (l - r) / 2;

        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    
    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}