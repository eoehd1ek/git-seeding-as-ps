#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
vector<vector<int>> visited;

vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs(const vector<pair<int, int>>& start) {
    queue<pair<int, pair<int, int>>> q;
    for (const pair<int, int>& p : start) {
        q.push({0, p});
        visited[p.first][p.second] = 0;
    }

    while (!q.empty()) {
        int i = q.front().second.first;
        int j = q.front().second.second;
        int cost = q.front().first + 1;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (cost >= visited[next_i][next_j]) continue;

            q.push({cost, {next_i, next_j}});
            visited[next_i][next_j] = cost;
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
    arr = vector<vector<char>>(n, vector<char>(m));
    visited = vector<vector<int>>(n, vector<int>(m, INF));

    vector<pair<int, int>> start;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == '1') {
                start.push_back({i, j});
            }
        }
    }

    bfs(start);

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << visited[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
