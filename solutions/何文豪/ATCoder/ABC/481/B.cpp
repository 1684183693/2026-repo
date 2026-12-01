#include <bits/stdc++.h>

void solve() {
    double n, k;
    std::cin >> n >> k;


    int cnt = 0, t = n;
    double lasta = 0;
    bool had = false;
    while (t--) {
        double a;
        std::cin >> a;
        
        double min = std::min(a, lasta);
        double max = std::max(a, lasta);

        if (t != n-1 and k > min and k < max ) {
            cnt++;
        }


        if (a == k) {
            cnt++;
        }
        lasta = a;
    }
    std::cout << cnt << '\n';
}

int main() {
    solve();
    return 0;
}