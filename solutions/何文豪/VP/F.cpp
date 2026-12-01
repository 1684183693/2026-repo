#include <bits/stdc++.h>

void solve() {
    int n;
    std::cin >> n;
    int x = 0;

    std::vector<int> v(n);
    bool ok = false;

    for (auto &i : v) {
        std::cin >> i;
        
        if (i != 0) 
            ok = true;
    }

    std::sort(v.begin(), v.end());

    int cur = 0;
    for (int i=0; i<n; ++i) {
        if (x == cur - 1 and x == v[i]) {
            x++;
        }
        if (cur == v[i])
            cur++;
    }

    if (ok == true) {
        if (cur - 1 != v[v.size() - 1])
            std::cout << ++cur  << '\n';
        else {
            std::vector<int> vv(cur, 0);
            for (auto &i : v){
                if (i >= cur) 
                    break;
                
                vv[i] ++;
            }

            int cnt = n;
            for (int i=0; i<cur; ++i) {
                if (vv[i] < cnt) 
                    cnt = vv[i];
            }

            int ii = 0;
            for ( ii=0; ii<cur; ++ii) {
                if (vv[ii] <= cnt)
                    break;
            }

            
            int ans = ii + cnt * cur + 1;

            std::cout << ans << '\n';
        }
    }
    else 
        std::cout << v.size() + 1 << '\n';
        
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    solve();

    return 0;
}