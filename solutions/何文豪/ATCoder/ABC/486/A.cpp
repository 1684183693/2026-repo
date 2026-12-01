#include <bits/stdc++.h>

void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;

    for (auto &c : s) {
        if (c == 'A') std::cout << "Alpha";
        if (c == 'B') std::cout << "Bravo";
        if (c == 'C') std::cout <<  "Charlie";

        std::cout << " ";
    }
}

int main() {
    solve();
    return 0;
}