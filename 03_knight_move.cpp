#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    // конь ходит только (+2,+1) или (+1,+2)
    vector<vector<long long>> d(n, vector<long long>(m, 0));
    d[0][0] = 1;
    for (int i = 1; i < n; ++i)
        for (int j = 1; j < m; ++j) {
            if (i >= 2) d[i][j] += d[i - 2][j - 1];
            if (j >= 2) d[i][j] += d[i - 1][j - 2];
        }
    cout << d[n - 1][m - 1] << '\n';
}
