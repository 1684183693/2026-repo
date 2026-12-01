#include <bits/stdc++.h>

void solve() {
    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    std::string ans = "";

    if (x2 - 1 == x1 and y2 == y1)
        ans = "NO";
    else if (y2 - 1 == y1 and x2 == x1)
        ans = "NO";
    else if (x2 > x1 and y2 > y1)
        ans = "YES";
    else if (x1 == 0 and y2 == 0)
        ans = "YES";
    else if (x2 == 0 and y1 == 0)
        ans = "YES";
    else if (x1 <= x2 and y1 >= y2) {
        if (y1 - y2 - 1>= x2 - x1)
            ans = "NO";
        else 
            ans = "YES";
    }
    else if (y1 <= y2 and x1 >= x2) {
        if (y2 - y1 - 1>= x1 - x2)
            ans = "NO";
        else 
            ans = "YES";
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