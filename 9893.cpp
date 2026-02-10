#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<pair<int, int>>> arr;
vector<vector<int>> visited;

struct Node {
    int index, cost, used;
};

struct compare {
    bool operator()(const Node& a, const Node& b) const {
        if (a.used != b.used) {
            return a.used > b.used;
        }
        return a.cost > b.cost;
    }
};

void bfs() {
    priority_queue<Node, vector<Node>, compare> q;
    q.push({0, 0, 0});
    visited[0][0] = 0;
    while (!q.empty()) {
        int current = q.top().index;
        int current_cost = q.top().cost;
        int next_used = q.top().used + 1;
        q.pop();

        if (visited[current][next_used - 1] < current_cost) continue;
        if (next_used >= n) continue;

        for (const pair<int, int>& next_node : arr[current]) {
            int next = next_node.first;
            int next_cost = next_node.second + current_cost;

            if (visited[next][next_used] <= next_cost) continue;

            q.push({next, next_cost, next_used});
            visited[next][next_used] = next_cost;
        }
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

    cin >> n >> m;
    arr = vector<vector<pair<int, int>>>(n + 2);
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        arr[a].push_back({b, c});
    }

    visited = vector<vector<int>>(n + 2, vector<int>(n + 2, INF));
    bfs();

    int result = INF;
    for (int i = 1; i <= n; ++i) {
        if (visited[1][i] == INF) continue;
        result = visited[1][i];
        break;
    }
    cout << result << "\n";

    return 0;
}
