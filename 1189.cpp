#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int result = 0;
int n, m, k;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || visited[i][j] || arr[i][j] == 'T') return false;
    return true;
}

void dfs(int i, int j, int depth) {
    if (i == 0 && j == m - 1) {
        result += (depth == k);
        return;
    }

    for (const pair<int, int>& p : xy) {
        int next_i = i + p.first;
        int next_j = j + p.second;
        if (able(next_i, next_j)) {
            visited[next_i][next_j] = true;
            dfs(next_i, next_j, depth + 1);
            visited[next_i][next_j] = false;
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

    cin >> n >> m >> k;
    arr = vector<vector<char>>(n, vector<char>(m));
    visited = vector<vector<bool>>(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    visited[n - 1][0] = true;
    dfs(n - 1, 0, 1);
    cout << result << "\n";

    return 0;
}