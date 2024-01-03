#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> adj(101);
vector<vector<int>> visited(101, vector<int>(101, 200));

void dfs(int start, int current, int depth) {
    visited[start][current] = depth;
    for (int next : adj[current]) {
        if (visited[start][next] <= depth + 1) continue;
        dfs(start, next, depth + 1);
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

    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for (int i = 1; i <= n; ++i) {
        dfs(i, i, 0);
    }

    int result = 0;
    int result_sum = INF;
    for (int i = 1; i <= n; ++i) {
        int sum = accumulate(visited[i].begin(), visited[i].end(), 0);
        if (sum >= result_sum) continue;
        result = i;
        result_sum = sum;
    }
    cout << result << "\n";

    return 0;
}