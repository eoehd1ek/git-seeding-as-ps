#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int result = INF;
vector<int> pick;
vector<int> cost;
vector<vector<int>> adj;

void bfs(int depth) {
    vector<bool> visited(n + 1);
    for (int i = 0; i < depth; ++i) {
        visited[pick[i]] = true;
    }

    vector<bool> picked_visited(n + 1);
    queue<int> picked_q;
    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) continue;
        picked_visited[i] = true;
        picked_q.push(i);
        break;
    }
    while (!picked_q.empty()) {
        int current = picked_q.front();
        picked_q.pop();
        for (int next : adj[current]) {
            if (!visited[next] || picked_visited[next]) continue;
            picked_visited[next] = true;
            picked_q.push(next);
        }
    }
    for (int i = 1; i <= n; ++i) {
        if (picked_visited[i] != visited[i]) return;
    }

    queue<int> q;
    for (int i = 1; i <= n; ++i) {
        if (visited[i]) continue;
        visited[i] = true;
        q.push(i);
        break;
    }
    int cnt = 0;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cnt += 1;
        for (int next : adj[current]) {
            if (visited[next]) continue;
            visited[next] = true;
            q.push(next);
        }
    }
    if (cnt != n - depth) return;

    int first = 0;
    visited = vector<bool>(n + 1);
    for (int i = 0; i < depth; ++i) {
        visited[pick[i]] = true;
        first += cost[pick[i]];
    }
    int second = 0;
    for (int i = 1; i <= n; ++i) {
        if (visited[i]) continue;
        second += cost[i];
    }

    int current_cost = abs(first - second);
    /*
    cout << "[";
    for (int i = 1; i <= n; ++i) {
        if (visited[i]) cout << i << " ";
    }
    cout << "] [";
    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) cout << i << " ";
    }
    cout << "] : ";
    cout << current_cost << "\n";
    */
    result = min(result, current_cost);
}

void dfs(int start, int depth) {
    // 하나만 등장
    if (depth == n) return;
    if (start > n) {
        if (depth == 0) return;
        bfs(depth);
    }

    for (int i = start; i <= n; ++i) {
        pick[depth] = i;
        dfs(i + 1, depth + 1);
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    cost.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> cost[i];
    }
    adj.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        int m;
        cin >> m;
        adj[i].resize(m);
        for (int j = 0; j < m; ++j) {
            cin >> adj[i][j];
        }
    }

    pick.resize(n + 1);
    dfs(1, 0);
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}
