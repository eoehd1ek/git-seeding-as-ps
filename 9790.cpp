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

vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int bfs(pair<int, int> start) {
    queue<pair<int, int>> q;
    q.push(start);
    visited[start.first][start.second] = true;
    int result = 1;

    while (!q.empty()) {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;

            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] == '#') continue;
            if (visited[next_i][next_j]) continue;

            q.push({next_i, next_j});
            visited[next_i][next_j] = true;
            result++;
        }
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

    while (true) {
        cin >> m >> n;
        if (!n && !m) break;

        arr = vector<vector<char>>(n, vector<char>(m));
        visited = vector<vector<bool>>(n, vector<bool>(m));
        pair<int, int> start;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];

                if (arr[i][j] == 'A') {
                    start = {i, j};
                    arr[i][j] = '.';
                }
            }
        }

        int result = bfs(start);
        cout << result << "\n";
    }
    return 0;
}
