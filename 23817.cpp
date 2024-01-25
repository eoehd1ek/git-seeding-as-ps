#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy{{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
//         <index, depth>
vector<pair<int, int>> start_adj;
vector<vector<pair<int, int>>> adj;
int result;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

vector<bool> visited;
void dfs(int depth, int current, int distance) {
    if (depth == 5) {
        result = min(result, distance);
        return;
    }

    for (int i = 0; i < adj[current].size(); ++i) {
        int next = adj[current][i].first;
        int next_distance = distance + adj[current][i].second;
        if (visited[next] || result < next_distance) continue;

        visited[next] = true;
        dfs(depth + 1, next, next_distance);
        visited[next] = false;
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
    pair<int, int> start;
    vector<vector<char>> arr(n, vector<char>(m));
    map<pair<int, int>, int> index;
    int current_index = 1;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];

            if (arr[i][j] == 'S') {
                start = {i, j};
            }
            if (arr[i][j] == 'K') {
                index[{i, j}] = current_index;
                current_index += 1;
            }
        }
    }

    adj = vector<vector<pair<int, int>>>(current_index + 1);
    for (auto it : index) {
        queue<pair<int, pair<int, int>>> q;
        vector<vector<bool>> visited(n, vector<bool>(m));
        q.push({0, {it.first.first, it.first.second}});
        visited[it.first.first][it.first.second] = true;
        while (!q.empty()) {
            int depth = q.front().first;
            int i = q.front().second.first;
            int j = q.front().second.second;
            q.pop();

            for (const pair<int, int> &p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                if (!able(next_i, next_j) || visited[next_i][next_j] || arr[next_i][next_j] == 'X') continue;

                q.push({depth + 1, {next_i, next_j}});
                visited[next_i][next_j] = true;
                if (arr[next_i][next_j] == 'K') {
                    adj[it.second].push_back({index[{next_i, next_j}], depth + 1});
                }
            }
        }
    }

    queue<pair<int, pair<int, int>>> start_q;
    vector<vector<bool>> start_visited(n, vector<bool>(m));
    start_q.push({0, {start.first, start.second}});
    start_visited[start.first][start.second] = true;
    while (!start_q.empty()) {
        int depth = start_q.front().first;
        int i = start_q.front().second.first;
        int j = start_q.front().second.second;
        start_q.pop();

        for (const pair<int, int> &p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j) || start_visited[next_i][next_j] || arr[next_i][next_j] == 'X') continue;

            start_q.push({depth + 1, {next_i, next_j}});
            start_visited[next_i][next_j] = true;
            if (arr[next_i][next_j] == 'K') {
                start_adj.push_back({index[{next_i, next_j}], depth + 1});
            }
        }
    }

    result = INF;
    for (int i = 0; i < start_adj.size(); ++i) {
        visited = vector<bool>(current_index + 1);
        visited[start_adj[i].first] = true;
        dfs(1, start_adj[i].first, start_adj[i].second);
    }

    if (result == INF) {
        result = -1;
    }
    cout << result << "\n";

    return 0;
}