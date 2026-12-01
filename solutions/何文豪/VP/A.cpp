#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

void solve()
{
    i64 n,k;
    cin >> n >> k;
    vector<pair<i64,i64>>ve(n);
    vector<i64>v1(n),v2(n);
    for(int i = 0;i < n;i++)
    {
        cin >> v1[i] >> v2[i];
        ve[i].first = v2[i];
        ve[i].second = v1[i];
    }
    sort(ve.begin(),ve.end());

    for (int i=0; i<n; ++i) {
        v1[i] = ve[i].second;
        v2[i] = ve[i].first;
    }

    auto check = [&](i64 x) -> bool {
        i64 g = 0,h = -1;
        for(int i = 0;i < n;i++)
        {
            if(x >= v1[i] and v2[i] - (x - v1[i]) <= h + 1 and v2[i] + (x - v1[i]) > h) h = v2[i] + (x - v1[i]);
        }
        if(h >= k) return true;
        else return false;
    };

    i64 l = 0;
    i64 r = k * 2;
    i64 ans = 0;
    while(l <= r)
    {
        i64 mid = l + (r - l) / 2;
        if(check(mid)) 
        {
            r = mid - 1;
            ans = mid;
        }
        else l = mid + 1;
    }
    cout << ans << endl;
}

int main()
{
    solve();
    return 0;
}
