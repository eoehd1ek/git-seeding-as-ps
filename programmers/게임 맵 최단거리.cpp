#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int i, j, cost;
};

vector<pair<int, int>> xy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

int solution(vector<vector<int>> maps) {
    const int n = maps.size();
    const int m = maps[0].size();
    vector<vector<int>> visited(n, vector<int>(m, INF));

    queue<Node> q;
    q.push({0, 0, 1});
    visited[0][0] = 1;

    while (!q.empty()) {
        auto [i, j, cost] = q.front();
        const int next_cost = cost + 1;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int ni = i + p.first;
            int nj = j + p.second;

            if (ni < 0 || ni >= n || nj < 0 || nj >= m) {
                continue;
            }

            if (maps[ni][nj] == 0) {
                continue;
            }

            if (visited[ni][nj] <= next_cost) {
                continue;
            }

            visited[ni][nj] = cost + 1;
            q.push({ni, nj, cost + 1});
        }
    }

    int result = visited[n - 1][m - 1];
    if (result == INF) {
        result = -1;
    }
    return result;
}
