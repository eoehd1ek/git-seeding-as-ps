#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int i, j, depth;
};

int n, m;
vector<vector<int>> arr;
vector<vector<int>> visited;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs() {
    queue<Node> q;
    q.push({0, 0, 0});
    visited[0][0] = 0;
    while (!q.empty()) {
        auto [i, j, depth] = q.front();
        q.pop();
        depth += 1;

        int speed = arr[i][j];
        for (int add = 1; add <= speed; ++add) {
            int next_i = i + add;
            if (able(next_i, j) && depth < visited[next_i][j]) {
                q.push({next_i, j, depth});
                visited[next_i][j] = depth;
            }
            int next_j = j + add;
            if (able(i, next_j) && depth < visited[i][next_j]) {
                q.push({i, next_j, depth});
                visited[i][next_j] = depth;
            }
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
    arr = vector<vector<int>>(n, vector<int>(m));
    visited = vector<vector<int>>(n, vector<int>(m, INF));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    bfs();
    int result = visited[n - 1][m - 1];
    cout << result << "\n";

    return 0;
}
