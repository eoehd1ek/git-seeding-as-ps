#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 5;

vector<pair<int, int>> xy = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
    return true;
}

int result = 0;
vector<vector<int>> arr;
vector<vector<bool>> visited;

void dfs(int i, int j, int cnt, int sum) {
    if (arr[i][j] == 1) {
        sum += 1;
        int candidate = sum >= 2;
        result = max(result, candidate);
    }

    if (cnt == 3) {
        return;
    }

    visited[i][j] = true;
    for (const pair<int, int>& p : xy) {
        int next_i = i + p.first;
        int next_j = j + p.second;

        if (!able(next_i, next_j)) continue;
        if (visited[next_i][next_j]) continue;
        if (arr[next_i][next_j] == -1) continue;

        dfs(next_i, next_j, cnt + 1, sum);
    }
    visited[i][j] = false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    arr = vector<vector<int>>(n, vector<int>(n));
    visited = vector<vector<bool>>(n, vector<bool>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int start_i, start_j;
    cin >> start_i >> start_j;

    dfs(start_i, start_j, 0, 0);
    cout << result << "\n";

    return 0;
}
