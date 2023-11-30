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
vector<vector<int>> dp;
vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int dfs(int i, int j) {
    if (dp[i][j] != -1) {
        return dp[i][j];
    }

    visited[i][j] = true;

    dp[i][j] = 0;
    const int number = arr[i][j] - '0';
    for (const pair<int, int>& p : xy) {
        int next_i = i + p.first * number;
        int next_j = j + p.second * number;
        if (!able(next_i, next_j) || arr[next_i][next_j] == 'H') continue;
        if (visited[next_i][next_j]) {
            dp[next_i][next_j] = INF;
            return INF;
        }
        dp[i][j] = max(dp[i][j], dfs(next_i, next_j) + 1);
    }
    visited[i][j] = false;
    return dp[i][j];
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
    visited = vector<vector<bool>>(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    dp = vector<vector<int>>(n, vector<int>(m, -1));
    int result = dfs(0, 0) + 1;
    if (result >= INF) result = -1;
    cout << result << "\n";

    return 0;
}