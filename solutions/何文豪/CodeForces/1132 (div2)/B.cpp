#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);

    i64 sum = 0;
    for (int i=0; i<n; ++i) {
        i64 a;
        std::cin >> a;

        a = 1LL * std::pow(2, a);
        v[i] = a;
        
        sum += a;
    }

    std::ranges::sort(v);

    sum -= v.back();

    i64 ans = 0;
    
    if (sum <= v.back())
        ans = sum * v.back();
    else {
        i64 sum1 = 0, sum2 = 0;

        for (int i=n-1; i>=0; --i) {
            if (sum1 <= sum2)
                sum1 += v[i];
            else   
                sum2 += v[i];
        }

        ans = sum1 * sum2;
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