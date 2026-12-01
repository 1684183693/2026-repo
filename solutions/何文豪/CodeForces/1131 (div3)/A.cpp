#include <bits/stdc++.h>

void solve() {
    int a, b;
    std::string s1, s2;
    std::cin >> a >> b >> s1 >> s2;

    if (a != b + 3) {
        std::cout << "No" << '\n';
        return ;
    }
    
    s2 += "six";
    std::ranges::sort(s1);
    std::ranges::sort(s2);

    std::cout << (s1 == s2 ? "Yes" : "No") << '\n';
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