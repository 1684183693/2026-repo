#include <bits/stdc++.h>

void solve() {
    int n;
    std::string s;
    std::cin >> n >> s;

    std::vector<int> disk;
    disk.reserve(n);

    int cnt = 0, last = 0;
    for (int i=1; i<=n; ++i) {
        if (s[i - 1] == '1') {
            disk.emplace_back(i);
        }

        if (s[i - 1] == '2') {
            if (!disk.empty()) {
                cnt++;
                disk.pop_back();
            }
            else {
                if (disk.back() != last) {
                    cnt++;
                    last = disk.back();
                }
            }
        }

        if (s[i - 1] == '3') {
            if (!disk.empty() and disk.back() != last) {
                cnt++;
                last = disk.back();
            }
        }
    }

    int rem = n - cnt;
    std::cout << (rem <= 0 ? 0 : rem) << '\n';
    for (auto &i : disk) 
        std::cout << i << " ";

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