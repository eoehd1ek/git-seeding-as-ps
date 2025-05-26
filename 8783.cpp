#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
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
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (visited[next_i][next_j]) continue;
            if (arr[next_i][next_j] == '#') continue;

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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        cin >> n;
        arr = vector<vector<char>>(n, vector<char>(n));
        visited = vector<vector<bool>>(n, vector<bool>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }

        for (int i = 0; i < n; ++i) {
            if (arr[i][0] == '#') continue;
            bfs(i, 0);
        }
        for (int i = 0; i < n; ++i) {
            if (arr[i][n - 1] == '#') continue;
            bfs(i, n - 1);
        }

        for (int j = 0; j < n; ++j) {
            if (arr[0][j] == '#') continue;
            bfs(0, j);
        }
        for (int j = 0; j < n; ++j) {
            if (arr[n - 1][j] == '#') continue;
            bfs(n - 1, j);
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                result += !visited[i][j];
            }
        }
        cout << result << "\n";
    }

    return 0;
}
