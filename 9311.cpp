#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<vector<char>> arr;
vector<vector<int>> visited;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs(pair<int, int> start) {
    queue<pair<int, pair<int, int>>> q;
    q.push({0, start});
    visited[start.first][start.second] = 0;

    while (!q.empty()) {
        int i = q.front().second.first;
        int j = q.front().second.second;
        int cost = q.front().first + 1;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;

            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] == 'X') continue;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        cin >> n >> m;
        arr = vector<vector<char>>(n, vector<char>(m));
        visited = vector<vector<int>>(n, vector<int>(m, INF));
        pair<int, int> start;
        vector<pair<int, int>> ends;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> arr[i][j];
                if (arr[i][j] == 'S') {
                    start = {i, j};
                    arr[i][j] = 'O';
                } else if (arr[i][j] == 'G') {
                    ends.push_back({i, j});
                    arr[i][j] = 'O';
                }
            }
        }

        bfs(start);
        int result = INF;

        for (const pair<int, int>& p : ends) {
            result = min(result, visited[p.first][p.second]);
        }
        if (result == INF) {
            cout << "No Exit\n";
        } else {
            cout << "Shortest Path: " << result << "\n";
        }
    }

    return 0;
}
