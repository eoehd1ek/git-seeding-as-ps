#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<bool> visited;
vector<vector<pair<int, int>>> adj;

int dfs(int i, int depth, int max_score) {
    int score = max(depth, max_score);

    for (const auto& p : adj[i]) {
        const auto [next, index] = p;
        if (visited[index]) continue;

        visited[index] = true;
        score = max(score, dfs(next, depth + 1, score));
        visited[index] = false;
    }
    return score;
}

int dfs(int start) {
    visited = vector<bool>(m + 1);
    return dfs(start, 0, 0);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        cin >> n >> m;
        if (!n && !m) break;

        adj = vector<vector<pair<int, int>>>(n + 1);
        for (int i = 0; i < m; ++i) {
            int a, b;
            cin >> a >> b;
            adj[a].push_back({b, i});
            adj[b].push_back({a, i});
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            const int score = dfs(i);
            result = max(result, score);
        }
        cout << result << "\n";
    }

    return 0;
}