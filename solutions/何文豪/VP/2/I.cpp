#include <bits/stdc++.h>

struct p{
    int a;
    int b;

    bool operator<(const p &other) const {
        if (a == other.a) return b > other.b;
        return a > other.a;
    }
};

void solve() {
    int n;
    std::cin >> n;

    std::vector<p> mem(n);

    for (int i=0; i<n; ++i) {
        std::cin >> mem[i].a >> mem[i].b;
    }

    std::sort(mem.begin(), mem.end());

    std::cout << mem[0].a << " " << mem[0].b << '\n';
}

int main() {

    int t;
    std::cin >> t;
    while (t--) solve();
    return 0;
}