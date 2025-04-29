#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int n;
vector<vector<char>> arr;
vector<vector<bool>> visited;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
    return true;
}

bool is_close(char c) {
    return c == ')';
}

int dfs(int i, int j, int open, int close) {
    // cout << i << " " << j << "\n";

    visited[i][j] = true;
    int result = 0;

    bool current_close = close >= 1;
    for (const pair<int, int>& p : xy) {
        int next_i = i + p.first;
        int next_j = j + p.second;
        if (!able(next_i, next_j)) continue;
        if (visited[next_i][next_j]) continue;

        bool next_close = is_close(arr[next_i][next_j]);
        if (current_close && next_close != current_close) continue;

        int candidate = dfs(next_i, next_j, open + !next_close, close + next_close);
        result = max(result, candidate);
    }

    visited[i][j] = false;

    int candidate = 0;
    if (open == close) {
        candidate = open + close;
    }
    result = max(result, candidate);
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

    cin >> n;
    arr = vector<vector<char>>(n, vector<char>(n));
    visited = vector<vector<bool>>(n, vector<bool>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = dfs(0, 0, !is_close(arr[0][0]), is_close(arr[0][0]));
    cout << result << "\n";

    return 0;
}
