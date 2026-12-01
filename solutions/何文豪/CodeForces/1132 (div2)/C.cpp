#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> v(n);

    for (int i=0; i<n; ++i)
        std::cin >> v[i];

    std::ranges::sort(v);
    
    if (n == k) {
        std::cout << "Yes" << '\n';

        for (int i=0; i<n; ++i) 
            std::cout << v[i] << " ";

        std::cout << '\n';
        return ;
    }

    int start = n - k;
    i64 sum = 0;

    for (int i = start; i < n; ++i) {
       sum += v[i];
    }

    if (v[start - 1] * k >= sum) {
        std::cout << "No" << '\n';
    }
    else {
        std::cout << "Yes" << '\n';

        for (int i = start; i < n; ++i)
            std::cout << v[i] << " ";

        for (int i=start-1; i>=0; --i)
            std::cout << v[i] << " ";

        std::cout << '\n';
    }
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