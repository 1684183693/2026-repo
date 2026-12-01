#include <bits/stdc++.h>

void solve() {
    char v[6][6];

    for (int i=1; i<6; ++i) for (int j=1; j<6; j++) std::cin >> v[i][j];

    int cnt = 0, ans = 10,cnt2 = 0;

    for (int i=1; i<6; ++i) {
        if (v[i][i] != 'o') cnt++;
    } 

    ans = std::min(ans, cnt);

    for (int i=1; i<6; ++i) {
        cnt = 0;
        cnt2 = 0;

        for (int j=1; j<6; ++j) {
            if (v[i][j] != 'o') cnt++;
            if (v[j][i] != 'o') cnt2++;
        }
        
        ans = std::min(ans, cnt);
        ans = std::min(ans, cnt2);
    }

    if (ans == 10) ans = 0;

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}