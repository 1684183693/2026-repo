#include<bits/stdc++.h>

using namespace std;
using i64 = long long;
void solve()
{
    int n,m;
    cin >> n >> m;
    int b = 0;
    if(n > m)
    {
        swap(n,m);
        b = 1;
    }
    unordered_map<i64,i64>col;
    for(int i = 0;i < m;i++)
    {
        col[i] = -2;
    }
    unordered_set<i64>st_all;
    vector<vector<i64>>ans(n,vector<i64>(m,-1));
    i64 cnt = 0;
    i64 mod = m * n;
    for(int i = 0;i < n;i++)
    {
        i64 row = -2;
        i64 x = cnt;
        for(int j = 0;j < m;j++)
        {
            i64 c = 0;
            while(c < m * n)
            {
                if(x != (col[j] + 1) % mod && x != (col[j] - 1) % mod && x != (row + 1) % mod && x != (row - 1) % mod && st_all.find(x) == st_all.end())
                {
                    ans[i][j] = x;
                    col[j] = x;
                    row = x;
                    st_all.insert(x);
                    break;
                }
                else
                {
                    x++;
                    x %= mod;
                    c++;
                }
                if(c == m * n)
                {
                    cout << "No" << endl;
                    return ;
                }
            }
            cnt++;
        }
    }
    cout << "Yes" << endl;
    if(b == 0){
        for(int i = 0;i < n;i++)
        {
            for(int j = 0;j < m;j++)
            {
                cout << ans[i][j] <<' ';
            }
            cout << endl;
        }
    }
    else
    {
        for(int j = 0;j < m;j++)
        {
            for(int i = 0;i < n;i++)
            {
                cout << ans[i][j] <<' ';
            }
            cout << endl;
        }
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}
