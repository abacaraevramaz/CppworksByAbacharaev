#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    priority_queue<long long, vector<long long>, greater<long long>> q;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        q.push(x);
    }

    long long total = 0;
    while (q.size() > 1) {
        long long a = q.top(); q.pop();
        long long b = q.top(); q.pop();
        total += a + b;
        q.push(a + b);
    }

    // 5% = 5 центов с каждой единицы, считаем в целых
    long long cents = total * 5;
    cout << cents / 100 << '.' << cents / 10 % 10 << cents % 10 << '\n';
}
