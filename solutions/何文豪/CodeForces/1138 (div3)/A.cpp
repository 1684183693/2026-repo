#include <bits/stdc++.h>

void solve() {
    int l, a, b;
    std::cin >> l >> a >> b;

    std::vector<int> mod_a(50, 0), mod_b(50, 0);

    int ans =  0;
    for (int i=1; i<=l; ++i) {
        int mod1 = a * i % l;
        mod_a[mod1]++;
        
        int mod2 = b * i % l;
        mod_b[mod2]++;

    }

    for (int i=0; i<50; ++i) {
        if (mod_a[i] and mod_b[i] ) ans++;
    }

    std::cout << ans << '\n';
}

int main() {
    int t;
    std::cin >> t;

    while (t--) solve();
    return 0;
}