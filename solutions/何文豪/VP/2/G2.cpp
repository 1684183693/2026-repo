#include <bits/stdc++.h>

using i64 = long long;
struct p {
    i64 id;
    i64 hurt;

    bool operator<(const p &other) const {
        if (id == other.id) return hurt > other.hurt;
        return id < other.id;
    }
};

void solve() {
    int n;
    std::cin >> n;

    std::vector<p> v(n);
    for (auto &i : v) std::cin >> i.id >> i.hurt;


    std::sort(v.begin(), v.end());

    int cnt = -1;
    i64 ans = 0;
    std::vector<std::vector<p>> ve;

    for (int i=0; i<n; ++i) {
        if (i != 0 and v[i].id != v[i-1].id) {
            cnt = 0;
            ve[0].push_back(v[i]);
        }
        else if (i == 0 or (i != 0 and v[i].id == v[i-1].id)) {
            cnt++;
            if (ve.size() <= cnt) ve.resize(cnt + 1);
            ve[cnt].push_back(v[i]);
        }
        
    }

    auto sum = [&] (i64 now) {
        i64 x = 1;
        for (int j=0; j<ve[now].size(); ++j) {
            if (j == 0 or ve[now][j].id != ve[now][j-1].id + 1) x = 1;
            else if (ve[now][j].id == ve[now][j-1].id + 1) x++;

            ans += (__int128)ve[now][j].hurt * x;
        }
    };

    for (i64 i=0; i<ve.size(); ++i) {
        sum(i);
    }

    std::cout << ans << '\n';
}

/*1
5
0 2
1 3
2 2
3 4
4 5
*/
int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) solve();

    return 0;
}