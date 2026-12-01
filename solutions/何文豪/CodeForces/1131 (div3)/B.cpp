#include <bits/stdc++.h>

void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;

    int max = std::ranges::max({a, b, c});

    std::string ans = "";
    int sum = a + b + c;

    auto pj = [&] (char c) -> void {
        while (sum--)
            ans += c;
    };

    ans.reserve(a + b + c);
    if (max == a) 
        pj('P');
    else if (max == b)
        pj('R');
    else 
        pj('S');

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