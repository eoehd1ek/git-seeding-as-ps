#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

struct Node {
    int i, j, cost;
};

int solution(vector<string> maps) {
    pair<int, int> start;
    pair<int, int> middle;
    pair<int, int> end;
    const int n = maps.size();
    const int m = maps[0].size();
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (maps[i][j] == 'S') {
                start = {i, j};
            }
            if (maps[i][j] == 'L') {
                middle = {i, j};
            }
            if (maps[i][j] == 'E') {
                end = {i, j};
            }
        }
    }

    vector<vector<int>> visited(n, vector<int>(m, INF));
    queue<Node> q;
    q.push({start.first, start.second, 0});
    visited[start.first][start.second] = 0;

    while (!q.empty()) {
        auto [i, j, cost] = q.front();
        q.pop();

        const int next_cost = cost + 1;
        for (const pair<int, int>& p : xy) {
            int ni = i + p.first;
            int nj = j + p.second;

            if (ni < 0 || ni >= n || nj < 0 || nj >= m) continue;
            if (visited[ni][nj] <= next_cost) continue;
            if (maps[ni][nj] == 'X') continue;

            q.push({ni, nj, next_cost});
            visited[ni][nj] = next_cost;
        }
    }

    if (visited[middle.first][middle.second] == INF) return -1;

    vector<vector<int>> visited2(n, vector<int>(m, INF));
    q.push({middle.first, middle.second, 0});
    visited2[middle.first][middle.second] = 0;

    while (!q.empty()) {
        auto [i, j, cost] = q.front();
        q.pop();

        const int next_cost = cost + 1;
        for (const pair<int, int>& p : xy) {
            int ni = i + p.first;
            int nj = j + p.second;

            if (ni < 0 || ni >= n || nj < 0 || nj >= m) continue;
            if (visited2[ni][nj] <= next_cost) continue;
            if (maps[ni][nj] == 'X') continue;

            q.push({ni, nj, next_cost});
            visited2[ni][nj] = next_cost;
        }
    }

    if (visited2[end.first][end.second] == INF) return -1;

    return visited[middle.first][middle.second] + visited2[end.first][end.second];
}
