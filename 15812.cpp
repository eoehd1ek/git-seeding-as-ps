#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int bfs(int left, pair<int, int>& a, pair<int, int>& b) {
    int cnt = 0;

    queue<pair<int, pair<int, int>>> q;
    q.push({0, a});
    visited[a.first][a.second] = true;
    q.push({0, b});
    visited[b.first][b.second] = true;

    while (!q.empty()) {
        int i = q.front().second.first;
        int j = q.front().second.second;
        int cost = q.front().first + 1;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (visited[next_i][next_j]) continue;

            if (arr[next_i][next_j] == '1') {
                cnt += 1;
                if (cnt == left) {
                    return cost;
                }
                q.push({cost, {next_i, next_j}});
                visited[next_i][next_j] = true;
            } else if (arr[next_i][next_j] == '0') {
                q.push({cost, {next_i, next_j}});
                visited[next_i][next_j] = true;
            }
        }
    }
    return INF;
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
    vector<pair<int, int>> candidate;
    int left = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == '1') {
                left += 1;
            } else {
                candidate.push_back({i, j});
            }
        }
    }

    int result = INF;
    for (int i = 0; i < candidate.size(); ++i) {
        for (int j = i + 1; j < candidate.size(); ++j) {
            pair<int, int> a = candidate[i];
            pair<int, int> b = candidate[j];
            visited = vector<vector<bool>>(n, vector<bool>(m));

            int result_candidate = bfs(left, a, b);

            result = min(result, result_candidate);
        }
    }
    cout << result << "\n";

    return 0;
}
