#include <bits/stdc++.h>

using i64 = long long;
void solve() {
    i64 n, m;
    std::cin >> n >> m;
    i64 ans = 0;
    i64 id = 0;

    for (int i=1; i<=n; ++i) {
        i64 a, b;
        std::cin >> a >> b;

        i64 cnt = 0;
        if (b / 12 >= a) 
            cnt = m / a;
        else 
            cnt = (m / b) * 12 + (m % b) / a;

        if (ans < cnt) {
            ans = cnt;
            id = i;
        }
    }

    std::cout << ans << " " << id << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();

    return 0;
}