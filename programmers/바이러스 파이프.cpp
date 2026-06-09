#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> pick;
vector<vector<pair<int, int>>> adj;
int result = 0;
int node_size;
int start;

void run() {
    vector<bool> visited(node_size + 1);
    visited[start] = true;

    for (int type : pick) {
        queue<int> q;
        for (int i = 1; i <= node_size; ++i) {
            if (visited[i]) q.push(i);
        }
        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (const auto& [next, edge_type] : adj[node]) {
                if (edge_type != type) continue;
                if (visited[next]) continue;
                visited[next] = true;
                q.push(next);
            }
        }
    }

    int candidate = 0;
    for (int i = 1; i <= node_size; ++i) {
        if (visited[i]) candidate += 1;
    }
    result = max(result, candidate);
}

void dfs(int depth, int prev) {
    if (depth == pick.size()) {
        run();
        return;
    }

    for (int i = 1; i <= 3; ++i) {
        if (i == prev) continue;

        pick[depth] = i;
        dfs(depth + 1, i);
    }
}

int solution(int n, int infection, vector<vector<int>> edges, int k) {
    node_size = n;
    start = infection;
    adj = vector<vector<pair<int, int>>>(node_size + 1);
    for (const vector<int>& arr : edges) {
        int a = arr[0];
        int b = arr[1];
        int type = arr[2];

        adj[a].push_back({b, type});
        adj[b].push_back({a, type});
    }
    pick = vector<int>(k);
    dfs(0, 0);

    return result;
}
