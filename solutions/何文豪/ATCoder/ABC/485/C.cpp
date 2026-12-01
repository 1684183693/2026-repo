#include <bits/stdc++.h>
void solve() {
    int n;
    std::cin >> n;
    std::vector<int> ans(n, 1e9), v(n);
    for (auto &i : v) std::cin >> i;

    for (int i=1; i<n; ++i) {
        ans[i] = ( v[i] != v[i-1] ? 1 : ans[i-1] + 1);
    }
    
    for (int i=n-2; i>=0; --i) {
        ans[i] = std::min(ans[i], (v[i] != v[i+1]? 1 : ans[i+1] + 1 ) );
    }

    for (auto &i : ans) std::cout << i << " ";
}

int main() {
    solve();
    return 0;
}