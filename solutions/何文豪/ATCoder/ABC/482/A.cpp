#include <bits/stdc++.h>

void solve() {
    std::string s;
    std::cin >> s;

    int cnt = 0;
    for (auto c : s) if (c == 'o') cnt++;


    std::cout << (cnt % 2 == 1 ? "odd" : "even") << '\n';
}

int main() {
    solve();
    return 0;
}