#include <bits/stdc++.h>

void solve() {
    int n, k;
    std::string s;
    std::cin >> n >> k >> s;

    int ans = 0;
    for (int i=0; i<n; ++i) {
        if (i - k >= 0) {
            if (s[i] == 'o' and s[i-k] != 'o') ans++;
        }
        else if (s[i] == 'o') ans++;
    }

    std::cout << ans << '\n';
}

int main() {
    solve();
    return 0;
}