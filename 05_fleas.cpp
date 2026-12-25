#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, s, t, q;
    cin >> n >> m >> s >> t >> q;
    --s; --t;

    // BFS от кормушки: ход коня обратим
    vector<int> dist(n * m, -1);
    queue<int> bfs;
    dist[s * m + t] = 0;
    bfs.push(s * m + t);

    const int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    const int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    while (!bfs.empty()) {
        int v = bfs.front();
        bfs.pop();
        for (int k = 0; k < 8; ++k) {
            int x = v / m + dx[k];
            int y = v % m + dy[k];
            if (x < 0 || x >= n || y < 0 || y >= m) continue;
            int u = x * m + y;
            if (dist[u] != -1) continue;
            dist[u] = dist[v] + 1;
            bfs.push(u);
        }
    }

    long long sum = 0;
    for (int i = 0; i < q; ++i) {
        int x, y;
        cin >> x >> y;
        int d = dist[(x - 1) * m + (y - 1)];
        if (d == -1) {
            cout << -1 << '\n';
            return 0;
        }
        sum += d;
    }
    cout << sum << '\n';
}
