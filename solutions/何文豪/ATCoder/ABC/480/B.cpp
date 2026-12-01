#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::map<std::string, int> member;
    std::vector<std::string> name(n);


    for (auto &s : name) {
        std::cin >> s;
        member[s] = 0;
    }

    std::string vote; 
    while (m--) {
        std::cin >> vote;

        int match = -1;
        for (int i=0; i<n; ++i) { // 所有字符串枚举
            int cnt = 0;
            
            if (name[i].size() == vote.size()) { // 单个字符串匹配
                for (int j=0; j<vote.size(); ++j) {
                    if (name[i][j] != vote[j]) cnt++;
                    if (cnt > 1) break;
                }
                if (cnt == 0) match = -2;
                if (cnt == 1 ) {
                    if (match == -1) match = i;
                    else match = -2;
                }
            }
        }

        if (match >= 0) member[name[match]]++;
        member[vote]++;
    }

    for (auto &s : name) std::cout << member[s] << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    

    solve();
    return 0;
}