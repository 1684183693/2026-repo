#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, m;
    std::cin >> n >> m;

    std::vector<i64> v1, v2;
    i64 x = 0;

    i64 ans = 0, sum = 0;

    while (n--) {
        char op;
        i64 d;
        std::cin >> op >> d;


        if (op == '1') {
            v1.push_back(d);
        }
        if (op == '2') 
            v2.push_back(d);
        if ( op == 'X')   
            x = std::max(x, d);
    }

    
    for (int i=0; i<m; ++i)
        v1.push_back(x);

    std::sort(v1.rbegin(), v1.rend());
    std::sort(v2.rbegin(), v2.rend());

    for (int i=0; i<m; ++i) 
        sum += v1[i];

    ans = std::max(ans, sum);

    i64 index1 = m-1;
    for (int i=0; i<v2.size() and index1 >= 1; ++i) {
        sum = sum - v1[index1] - v1[index1-1] + v2[i];
        ans = std::max(ans, sum);
        index1 -= 2;
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();
    return 0;
}
