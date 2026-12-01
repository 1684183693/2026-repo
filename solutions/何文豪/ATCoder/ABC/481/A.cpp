#include <bits/stdc++.h>

using i64 = long long;
void solve() {
    int a, b;
    std::cin >> a >> b;


    i64 sum = a + b;

    std::string s = std::to_string(sum);

    std::cout << s.size() << '\n';
}

int main() {
    solve();
    return 0;
}