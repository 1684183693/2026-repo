#include <bits/stdc++.h>

void solve() {
    int x, y, r;
    std::cin >> x >> y >> r;

    int ay = r + y;

    std::cout << x <<  " " << ay << '\n';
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