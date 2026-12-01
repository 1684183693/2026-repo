#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<std::pair<int, int>> swch(m+1);
    std::vector<int> diff(n+2, 0), lgt(n+1, 0);


    for (int i=1; i<=m; ++i) {
        int l, r;
        std::cin >> l >> r;
        swch[i] = {l, r};
        diff[l]++;
        diff[r + 1]--;
    }

    
    int noswch = 0;
    for (int i=1; i<=n; ++i) {
        lgt[i] = lgt[i-1] + diff[i];
        if (!lgt[i]) noswch++;
    }

    std::vector<int> cnt(n+1, 0);
    for (int i=1; i<=n; ++i) if (lgt[i] == 1) cnt[i] = cnt[i-1] + 1; else cnt[i] = cnt[i-1];

    int ans = 1e8+3;
    for (int i=1; i<=m; ++i) {
        int l = swch[i].first, r = swch[i].second;
        int sum = cnt[r] - cnt[l-1];
        ans = std::min(sum, ans);
    }

    ans = n - ans - noswch;
    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    

    solve();
    return 0;
}