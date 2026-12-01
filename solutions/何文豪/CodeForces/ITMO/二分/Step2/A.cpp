#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 a, b, n;
    std::cin >> a >> b >> n;

    i64 l = 0, r = LLONG_MAX, ans = LLONG_MAX;


    auto check = [&] (i64 mid) {
        i64 x = mid / b, y = mid / a;
        return (__int128)x * y >= n; 
    };

    while (l <= r) {
        i64 mid = l + (r - l) / 2;

        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        }
        else l = mid + 1;
    } 

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}