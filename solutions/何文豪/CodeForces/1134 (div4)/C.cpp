#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (auto &i : v)
        std::cin >> i;

    std::ranges::sort(v);
    std::vector<int> v1(1, v[0]), v2, rem;
    
    for (int i=1; i<n; ++i) {
        if (v[i] <= v1.back())
            if (v2.empty() or (!v2.empty() and v[i] > v2.back() ) )
                v2.push_back(v[i]);
            else
                rem.push_back(v[i]);

        else 
            v1.push_back(v[i]);
    }

    int ans = v1.size() + v2.size();

    std::cout << ans << '\n';
    for (auto &i : v1)
        std::cout << i << " ";
    if (!rem.empty())    
        for (auto &i : rem)
            std::cout << i << " ";
    if (!v2.empty() )
        for (int i=v2.size() - 1; i>=0; --i) 
            std::cout << v2[i] << " ";
    std::cout << '\n';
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