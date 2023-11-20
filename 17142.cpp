#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int i, j, depth;
};

int n, m;
int result = INF;
vector<vector<int>> arr;
vector<pair<int, int>> start;
const vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<int> pick;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
    return true;
}

void bfs() {
    vector<vector<int>> visited(n, vector<int>(n, INF));
    queue<Node> q;
    for (int i : pick) {
        visited[start[i].first][start[i].second] = true;
        q.push({start[i].first, start[i].second, 0});
    }

    while (!q.empty()) {
        auto [i, j, depth] = q.front();
        q.pop();
        depth += 1;

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (able(next_i, next_j) && depth < visited[next_i][next_j] && arr[next_i][next_j] != 1) {
                visited[next_i][next_j] = depth;
                q.push({next_i, next_j, depth});
            }
        }
    }

    int current = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] != 0) continue;
            current = max(current, visited[i][j]);
        }
    }
    result = min(result, current);
}

void dfs(int start_index, int depth) {
    if (depth == m) {
        bfs();
        return;
    }
    if (start_index >= start.size()) return;

    for (int i = start_index; i < start.size(); ++i) {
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

    cin >> n >> m;
    arr = vector<vector<int>>(n, vector<int>(n));
    pick.resize(m);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 2) {
                start.push_back({i, j});
            }
        }
    }

    dfs(0, 0);
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}
