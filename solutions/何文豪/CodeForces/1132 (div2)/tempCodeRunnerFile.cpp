#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> v(n);

    for (int i=0; i<n; ++i)
        std::cin >> v[i];

    if (n == k) {
        std::cout << "Yes" << '\n';

        for (int i=0; i<n; ++i) 
            std::cout << v[i] << " ";

        std::cout << '\n';
        return ;
    }

    std::ranges::sort(v);

    int start = n - k;
    int avg = 0;

    for (int i = start; i < n; ++i) {
        avg += v[i] / k;
    }

    if (v[start - 1] >= avg) {
        std::cout << "No" << '\n';
        return ;
    }
    else {
        std::cout << "Yes" << '\n';

        for (int i = start; i < n; ++i)
            std::cout << v[i] << " ";

        for (int i=0; i<start; ++i)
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