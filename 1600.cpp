#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int k, n, m;
vector<vector<int>> arr;
vector<pair<int, int>> knight{{-2, -1}, {-2, 1}, {-1, -2}, {-1, 2}, {1, -2}, {1, 2}, {2, -1}, {2, 1}};
vector<pair<int, int>> xy{{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    return 0 <= i && i < n && 0 <= j && j < m;
}

struct Node {
    int i, j, depth, jump;
};

int bfs() {
    vector<vector<vector<int>>> board(k + 1, vector<vector<int>>(n, vector<int>(m, INF)));
    queue<Node> q;
    board[0][0][0] = 0;
    q.push({0, 0, 0, 0});

    while (!q.empty()) {
        // Structured binding
        // https://neurowhai.tistory.com/245
        /*
        int i = q.front().i;
        int j = q.front().j;
        int depth = q.front().depth;
        int jump = q.front().jump;
        */
        auto [i, j, depth, jump] = q.front();
        q.pop();

        // xy
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] == 1) continue;
            if (board[jump][next_i][next_j] <= depth + 1) continue;
            board[jump][next_i][next_j] = depth + 1;
            q.push({next_i, next_j, depth + 1, jump});
        }
        // knight
        if (jump + 1 > k) continue;
        for (const pair<int, int>& p : knight) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (arr[next_i][next_j] == 1) continue;
            if (board[jump + 1][next_i][next_j] <= depth + 1) continue;
            board[jump + 1][next_i][next_j] = depth + 1;
            q.push({next_i, next_j, depth + 1, jump + 1});
        }
    }

    int result = INF;
    for (int i = 0; i <= k; ++i) {
        result = min(result, board[i][n - 1][m - 1]);
    }
    if (result == INF) return -1;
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

    cin >> k >> m >> n;
    arr = vector<vector<int>>(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = bfs();
    cout << result << "\n";

    return 0;
}