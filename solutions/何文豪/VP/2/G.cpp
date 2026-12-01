#include <bits/stdc++.h>

using i64 = long long;
struct p {
    int id;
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
    int flag = v[0].id, x = 1;
    i64 ans = v[0].hurt;
    v[0].hurt = -1;
    // int lastid = 0;
    // int cur = 1;
    int cnt = 1;
    int i=1;
    int u=0;
    while(cnt!=n){

        if(v[i].hurt!=-1&&v[i].id!=flag){
            if(v[i].id == flag+1){
                x++;
                ans+=v[i].hurt*x;
            }else{
                x=1;
                ans+=v[i].hurt;
            }
            flag = v[i].id;
            v[i].hurt=-1;
            cnt++;
            i++;
        }else{
            i++;
        }
        if(i>=n){
            x=1;
            i=0;
        };
        

    }


    /*for (int i=1; i<n; ++i) {
        
        if(v[i].id==flag)continue;

        if(v[i].id == flag+1){
            x++;
            ans+= v[i].hurt*x;
        }else{
            ans+=v[i].hurt;
            x=1;
        }
        flag = v[i].id;
       // std::cout<<v[i].hurt<<" "<<x<<std::endl;
    }
*/


    //  for (int i=1; i<n; ++i) {
    //     if (cur == n) break;
    //     if (v[i].hurt == -1) continue;

    //     if (v[i].id == v[i-1].id and v[i-1].hurt != -1) {
    //         flag = (flag == -1 ? v[i].id : flag);
    //         continue;
    //     }

    //     if (v[i].id == lastid + 1) {
    //         x ++;
    //         ans += 1LL * v[i].hurt * x;
    //         v[i].hurt = -1;
    //         cur++;
    //     }
    //     else {
    //         lastid = flag;
    //         ans += v[flag].hurt;
    //         i = flag+1;
    //         x = 1;
    //         flag = -1;
    //         cur++;
    //         lastid = v[flag].id;
    //         continue;
    //      }
    //      lastid = v[i].id;
        
    // }
    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) solve();

    return 0;
}