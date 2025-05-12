#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<int>> arr;

vector<pair<int, int>> xy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int bfs(int start_i, int start_j) {
    int result = arr[start_i][start_j];
    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    arr[start_i][start_j] = 0;
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        pair<int, int> next_candidate{INF, INF};
        int next_cost = 0;
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] == 0) continue;

            if (next_cost < arr[next_i][next_j]) {
                next_cost = arr[next_i][next_j];
                next_candidate = {next_i, next_j};
            }
        }

        if (next_candidate.first == INF) continue;
        if (next_cost == 0) continue;
        if (pair<int, int>{i, j} == pair<int, int>{n - 1, m - 1}) continue;

        q.push(next_candidate);
        arr[next_candidate.first][next_candidate.second] = 0;
        result += next_cost;
    }
    return result;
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
    arr = vector<vector<int>>(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = bfs(0, 0);
    cout << result << "\n";

    return 0;
}
