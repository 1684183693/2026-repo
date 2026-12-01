#include <bits/stdc++.h>

const int INF = 1e9;

void solve() {
    int n, m, s, t;
    std::cin >> n >> m >> s >> t;

    std::vector<std::vector<int>> adj(n+1);

    for (int i=1; i<=m; ++i) {
        int u, v;
        std::cin >> u >> v;

        adj[u].emplace_back(v);
    } 

    std::deque<int> dq;
    std::vector<int> dist(n+1, INF), min_v(n+1);

    dist[s] = 0;
    dq.emplace_back(s);

    while (!dq.empty()) {
        int u = dq.front();
        dq.pop_front();

        if (u == t) break;
        if (adj[u].empty()) continue;

        min_v[u] = *std::min_element(adj[u].begin(), adj[u].end());

        for (auto v : adj[u]) {
            int weight = (v == min_v[u] ? 0 : 1);
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;

                if (weight != 0) dq.emplace_back(v);
                else dq.emplace_front(v);
            }
        }
    }

    std::cout << (dist[t] == INF ? -1 : dist[t]) << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);


    solve();
    return 0;
}