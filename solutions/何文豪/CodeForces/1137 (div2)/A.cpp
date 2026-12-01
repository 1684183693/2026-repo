#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 x;
    std::cin >> x;

    std::string ans = "";

    if (x <= 1) ans = "YES";
    else if ( (x-2) % 4 == 0) ans = "NO";
    else ans = "YES";

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;
    
    while (t--) solve();

    return 0;
}
/*
26
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26
*/