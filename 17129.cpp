#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int first, second, depth;
};

int n, m;
vector<vector<char>> arr;
vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int bfs(int start_i, int start_j) {
    vector<vector<bool>> visited(n, vector<bool>(m));
    queue<Node> q;
    visited[start_i][start_j] = true;
    q.push({start_i, start_j, 0});

    while (!q.empty()) {
        auto [i, j, depth] = q.front();
        if (arr[i][j] >= 3) return depth;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j) || visited[next_i][next_j] || arr[next_i][next_j] == 1) continue;
            visited[next_i][next_j] = true;
            q.push({next_i, next_j, depth + 1});
        }
    }
    return -1;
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
    int start_i = 0;
    int start_j = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            arr[i][j] -= '0';
            if (arr[i][j] == 2) {
                start_i = i;
                start_j = j;
            }
        }
    }

    int result = bfs(start_i, start_j);
    if (result == -1) {
        cout << "NIE"
             << "\n";
    } else {
        cout << "TAK"
             << "\n";
        cout << result << "\n";
    }

    return 0;
}
