#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<int>> arr;
vector<pair<int, int>> xy = {{0, -1}, {0, 1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i > n + 1 || j < 0 || j > m + 1) return false;
    return true;
}

void bfs(int start_i, int start_j) {
    vector<vector<bool>> visited(n + 2, vector<bool>(m + 2));
    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    visited[start_i][start_j] = true;
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        arr[i][j] = -1;
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] != 0) continue;
            if (visited[next_i][next_j]) continue;
            q.push({next_i, next_j});
            visited[next_i][next_j] = true;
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
    arr = vector<vector<int>>(n + 2, vector<int>(m + 2));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            char c;
            cin >> c;
            arr[i][j] = c - '0';
        }
    }
    // 바닷물인 거 구하기
    bfs(0, 0);

    /*
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                cout << arr[i][j] << " ";
            }
            cout << "\n";
        }
    */
    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (arr[i][j] != 1) continue;
            for (const pair<int, int>& p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                result += arr[next_i][next_j] == -1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}