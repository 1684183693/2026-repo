#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> v(n);
    bool ok = false, had = false;
    int sum = 0;
    
    for (int i = 0; i < n; ++i) {
        std::cin >> v[i];
        if (v[i] != 1) {
                ok = true;
                if (i != 0 and i != n - 1)
                    had = true;
        }

        sum += v[i];
    }

    if (ok) {
        if (had) {
            sum --;
        }
        else 
            sum -= n - 1;
        
        std::cout << sum << '\n';
    } 
    else 
        std::cout << -1 << '\n';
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