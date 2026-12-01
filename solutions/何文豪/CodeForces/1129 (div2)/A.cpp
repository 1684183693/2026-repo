#include <bits/stdc++.h>


void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> v(n);
    std::vector<int> had(105, 0);
    for (auto &i : v) {
        std::cin >> i;
        had[i] ++;
    }

    

    int ans = 0;
    int rem = 0;

    for (int i=0; i<101; ++i) {
        if (had[i] == 0 or rem + had[i] < k)
            break;

        ans ++;
        rem += had[i] - k;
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