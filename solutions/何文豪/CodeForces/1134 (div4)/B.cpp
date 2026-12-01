#include <bits/stdc++.h>

void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;

    int ans = 0;
    char now = 'R';

    for (int i=0; i<n; ++i) {
        if (s[i] != now) 
            ans++;

        if (s[i] == 'R')
            now = 'B';
        else 
            now = 'R';
        
    }
    std::cout << ans << '\n';
}

int main() {
    int t;
    std::cin >> t;

    while (t--)
        solve();

    return 0;
}