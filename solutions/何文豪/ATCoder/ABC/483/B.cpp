#include <bits/stdc++.h>

void solve() {
    int n, q;
    std::cin >> n >> q;
    std::vector<int> v(n);
    for (int i=1; i<=n; ++i)
        v[i-1] = i;

    while (q--) {
        int k;
        std::cin >> k;

        for (int i=0; i<k; ++i) 
            v[i] = -v[i];
        std::reverse(v.begin(), v.begin() + k);
        
    }

    for (auto &i : v)
        std::cout << i << '\n';
}

int main() {
    solve();

    return 0;
}