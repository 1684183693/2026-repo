#include <bits/stdc++.h>

using i64 = long long;

bool vis[3][505][505];
struct map {
    int step;
    int row;
    int col;
};

void solve() {
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> v(n+1, std::vector<int> (n+1));
    for (int i=1; i<=n; ++i) for (int j=1; j<=n; ++j) std::cin >> v[i][j];


    if (n == 1) {
        std::cout << 1 << '\n';
        return ;
    }


    std::queue<map> q;
    q.push({1, 1, 1});
    vis[1][1][1] =true;

    int dx[8] = {1, -1, 1, -1, 1, -1, 0, 0};
    int dy[8] = {0, 0, 1, -1, -1, 1, 1, -1};

    auto judge = [&] (int x,int y, int step) {
        return (x > 0 and x <= n and y > 0 and y <= n and !vis[step % 2][x][y]);
    };

    auto bfs = [&] () {
        while (!q.empty()) {
            int cx = q.front().row;
            int cy = q.front().col;
            int nstep = q.front().step + 1;
            q.pop();

            for (int i=0; i<8; ++i) {
                int nx = cx + dx[i];
                int ny = cy + dy[i];

                if (judge(nx, ny, nstep)) if ( (nstep % 2 == 1 and v[nx][ny] > v[cx][cy]) or  (nstep % 2 == 0 and v[nx][ny] < v[cx][cy])) {
                    vis[nstep % 2][nx][ny] = true;
                    q.push({nstep, nx, ny});

                    if (nx == n and ny == n) return nstep + 1;
                }
            }
        }

        return -1;
    };

    std::cout << bfs() << '\n';
}

int main() {
    solve();
    return 0;
}