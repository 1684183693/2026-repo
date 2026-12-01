#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    bool ok = false;
    int flag = 0;

    std::vector<std::string> s(n);
    for (int i=0; i<n; ++i) std::cin >> s[i];

    for (int i=0; i<n; ++i) {
        for (int j=1; j<m; ++j) {
            if ( (s[i][j] != s[i][j-1] ) and !flag) {
                ok = true;
                flag = (s[i][j] == 'x'? j+1 : j);
            }
            if ( (s[i][j] == s[i][j-1] ) and s[i][j] == 'x' and !flag) flag = i + 1;
        }
    }

    std::cout << (ok? "Drain" : "Faucet") << " " << flag << '\n';
}

int main() {
    solve();
    return 0;
}