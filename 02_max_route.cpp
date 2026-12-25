#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> d(n, vector<int>(m));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) {
            cin >> d[i][j];
            if (i && j) d[i][j] += max(d[i - 1][j], d[i][j - 1]);
            else if (i) d[i][j] += d[i - 1][j];
            else if (j) d[i][j] += d[i][j - 1];
        }

    // восстановление пути с конца
    string path;
    int i = n - 1, j = m - 1;
    while (i || j) {
        if (i && (!j || d[i - 1][j] >= d[i][j - 1])) {
            path += 'D';
            --i;
        } else {
            path += 'R';
            --j;
        }
    }
    reverse(path.begin(), path.end());

    cout << d[n - 1][m - 1] << '\n';
    for (size_t k = 0; k < path.size(); ++k)
        cout << (k ? " " : "") << path[k];
    cout << '\n';
}
