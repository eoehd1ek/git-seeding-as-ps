#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;
    int n, m;
    cin >> n >> m;
    vector<int> arr(n + 1, INF);
    vector<vector<int>> next(n + 1);
    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        next[x].push_back(y);
        next[y].push_back(x);
    }

    queue<pair<int, int>> q;
    q.push({a, 0});
    arr[a] = 0;
    while (!q.empty()) {
        int current = q.front().first;
        int depth = q.front().second + 1;
        q.pop();

        for (int next_index : next[current]) {
            if (depth >= arr[next_index]) continue;
            q.push({next_index, depth});
            arr[next_index] = depth;
        }
    }

    int result = arr[b];
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}