#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    string c; // все клетки подряд: уровень, строка, столбец
    for (int i = 0; i < n * n; ++i) {
        string row;
        cin >> row; // пустые строки пропускаются
        c += row;
    }

    vector<int> dist(c.size(), -1);
    queue<int> q;
    int start = c.find('S');
    dist[start] = 0;
    q.push(start);

    const int dz[6] = {-1, 1, 0, 0, 0, 0};
    const int dx[6] = {0, 0, -1, 1, 0, 0};
    const int dy[6] = {0, 0, 0, 0, -1, 1};

    while (!q.empty()) {
        int v = q.front();
        q.pop();
        int z = v / (n * n), x = v / n % n, y = v % n;
        if (z == 0) {
            cout << dist[v] << '\n';
            return 0;
        }
        for (int k = 0; k < 6; ++k) {
            int a = z + dz[k], b = x + dx[k], e = y + dy[k];
            if (a < 0 || a >= n || b < 0 || b >= n || e < 0 || e >= n) continue;
            int u = (a * n + b) * n + e;
            if (c[u] == '#' || dist[u] != -1) continue;
            dist[u] = dist[v] + 1;
            q.push(u);
        }
    }
}
