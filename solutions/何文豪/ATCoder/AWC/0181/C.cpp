#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    i64 c;
    std::cin >> n >> c;
    std::vector<i64> w(n);

    for (auto &i : w) std::cin >> i;

    std::sort(w.begin(), w.end());

    int cnt = 0;
    i64 sum = 0;
    for (int i=0; i<n; ++i) {
        if (sum + w[i] <= c) {
            sum += w[i];
            cnt++;
        }
    }

    if (cnt != n) cnt++;

    std::cout << cnt << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    

    solve();
    return 0;
}