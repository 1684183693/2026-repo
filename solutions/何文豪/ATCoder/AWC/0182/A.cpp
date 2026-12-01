#include <bits/stdc++.h>

void solve() {
    int a, b;
    std::cin >> a >> b;
    

    if (a > b) std::cout << "Left" << '\n';
    else if (a == b) std::cout << "Balanced" << '\n';
    else std::cout << "Right" << '\n';
}

int main() {
    int t;
    std::cin >> t;


    while (t--) solve();
    return 0;
}