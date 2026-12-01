#include <bits/stdc++.h>

void solve() {
    int n, q;
    std::string s;
    std::cin >> n >> q >> s;
    
    std::vector<std::array<int, 26>> pre(n + 1); 
    int max = 0;

    for (int i=0; i<n; ++i) {
        pre[i+1][s[i] - 'a'] = pre[i][s[i] - 'a'] + 1;

        for (int j=0; j<26; ++j) {
            if (j == s[i] - 'a') 
                continue;

            pre[i+1][j] += pre[i][j];
        }
    }

    

    while (q--) {
        int ans = 0;
        int l, r;
        std::cin >> l >> r;

        for (int i=0; i<26; ++i) {
            int cnt = pre[r][i] - pre[l-1][i];
            ans = std::max(ans, cnt);
        }

        std::cout << ans  << '\n';
    }

    
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();

    return 0;
}