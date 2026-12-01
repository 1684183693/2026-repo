#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<int> score(n+1, 0);
    std::vector<std::vector<int>> adj(n+1);

    for (int i=1; i<=m; ++i) {
        int u, v;
        std::cin >> u >> v;

        adj[u].push_back(v);
        score[u]++;
    }

    std::set<std::pair<int, int>> st;

    for (int i=1; i<=n; ++i)
        st.insert({-score[i], i});

    auto update = [&] (int id, int get) {
        st.erase({-score[id], id});
        score[id] += -get;

        st.insert({-score[id], id});
    };

    for (int i=1; i<=n; ++i) {
        int old = score[i];
        update(i, old);

        for (auto &ii : adj[i]) {
            update(ii, -1);
        }

        std::cout << st.begin()->second << '\n';

        for (auto &iii : adj[i]) {
            update(iii, 1);
        }
        update(i, -old);

    } 
}

int main() {
        std::ios::sync_with_stdio(0);
        std::cin.tie(0);

        solve();
        return 0;
}
