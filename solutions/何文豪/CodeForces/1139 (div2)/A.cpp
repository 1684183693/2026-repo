#include <bits/stdc++.h>

void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;

    for (int i=0; i<n-1; ++i) {
        if (s[i] != s[i+1]) {
            std::cout << i + 1 << '\n';
            return ;
        }
    }

    std::cout << n << '\n';
}

int main() {
    int t;
    std::cin >> t;

    while (t--) solve();
    return 0;   
}