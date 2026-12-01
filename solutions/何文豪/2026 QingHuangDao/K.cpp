#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::string ans = "";
    std::vector<int> cnt(3);
    for (auto &i : cnt) 
        std::cin >> i;
    std::ranges::sort(cnt);

    for (int i=0; i<n; ++i)
        ans += "0";
        
    while (m--) {
        int l, r;
        std::cin >> l >> r;
        l--;
        r--;

        if (cnt[0] + cnt[1] >= r - l + 1) {
            while (l <= r and (cnt[0] or cnt[1]) ) {
                if (cnt[0]) { 
                    ans[l++] = 'R';
                    cnt[0]--;
                }
                else if (cnt[1]) {
                    ans[l++] = 'G';
                    cnt[1]--;
                }
            }
        }

        else if (cnt[1] + cnt[2] >= r - l + 1) {
            while (l <= r and (cnt[1] or cnt[2]) ) {
                if (cnt[1]){ 
                    ans[l++] = 'G';
                    cnt[1]--;
                }
                else if (cnt[2]) {
                    ans[l++] = 'B';
                    cnt[2]--;
                }
            }
        }

        else {
            std::cout << -1 << '\n';
            return ;
        }
    }


    std::string s = "RGB";

    for (auto &c : ans) {
        if (c == '0') {
            for (int i=0; i<3; ++i)
                if (cnt[i]--) {
                    c = s[i];
                }
        }
    }

    std::cout << ans << '\n';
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