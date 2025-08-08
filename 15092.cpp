#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy = {
    {1, 0},    // 아래
    {0, 1},    // 오른쪽
    {-1, 0},   // 위
    {0, -1},   // 왼쪽
    {1, 1},    // 아래 오른쪽
    {-1, -1},  // 위 왼쪽
    {1, -1},   // 아래 왼쪽
    {-1, 1}    // 위 오른쪽
};

int n, m;
bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs(int start_i, int start_j) {
    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    visited[start_i][start_j] = true;
    while (!q.empty()) {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int ni = i + p.first;
            int nj = j + p.second;

            if (!able(ni, nj)) continue;
            if (visited[ni][nj]) continue;
            if (arr[ni][nj] == '.') continue;

            visited[ni][nj] = true;
            q.push({ni, nj});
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
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    visited = vector<vector<bool>>(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] == '.') continue;
            if (visited[i][j]) continue;
            bfs(i, j);
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}